//  @ 0xc1c2d28  (thumb)

void FUN_0c1c2d28(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  func_0x0c4746fc(param_1,param_3,0xffff,0,param_4);
  if (((param_2 != 0) && (param_3 == 0)) &&
     (iVar1 = draw_reminder_delay(*(undefined2 *)(param_2 + 4),0x20), iVar1 != 0)) {
    FUN_0c1bb38a(param_1);
  }
  uVar5 = 0;
  uVar4 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  while ((iVar1 = uVar5 * 8, uVar5 < uVar4 &&
         ((*(byte *)(*(int *)(param_1 + 0xc) + iVar1 + 7) & 3) != 0))) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = uVar4 + 1 & 0x3f;
  *(ushort *)(param_1 + 0x22) = *(ushort *)(param_1 + 0x22) & 0xfe07 | (ushort)(uVar4 << 3);
  uVar2 = func_0x0c1d998c(*(int *)(param_1 + 0xc),uVar4 << 3);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar4 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  while( true ) {
    uVar4 = uVar4 - 1;
    if (uVar4 <= uVar5) break;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 8);
    *puVar3 = puVar3[-2];
    puVar3[1] = puVar3[-1];
  }
  func_0x0c066740(*(int *)(param_1 + 0xc) + iVar1,8);
  *(int *)(*(int *)(param_1 + 0xc) + iVar1) = param_2;
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xff000000 | param_3 & 0xffffff;
  FUN_0c1c0bcc(param_1,param_3,0xffff);
  return;
}



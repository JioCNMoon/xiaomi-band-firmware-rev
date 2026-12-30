// FUN_0c89427c @ 0xc89427c  (thumb)

void FUN_0c89427c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  int in_lr;
  undefined4 uVar7;
  
  iVar1 = unaff_r4[0x23];
  iVar2 = unaff_r4[0x24];
  iVar6 = *(int *)(unaff_r7 + 4);
  iVar3 = unaff_r4[0x26];
  iVar4 = unaff_r4[0x21];
  unaff_r4[0x9e] = in_r12;
  unaff_r4[0x9f] = in_lr;
  iVar5 = unaff_r4[0x22];
  func_0x0c4c8420(unaff_r4[0xa1],*(undefined2 *)(unaff_r5 + 4));
  uVar7 = FPToFixed((float)(longlong)((((in_lr - iVar6) - iVar3) - iVar4) - iVar5) /
                    (float)*(ushort *)(unaff_r5 + 4),0x20,0x20,8,0,3);
  func_0x0c4c7f58(unaff_r4[0xa1],uVar7,0);
  func_0x0c4c80e8(unaff_r4[0xa1],(((in_r12 - param_4) - param_2) - iVar1) - iVar2);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar1 = unaff_r4[0x99];
  }
  else {
    iVar1 = (int)unaff_r4 + 0x25d;
  }
  func_0x0c4c8908(unaff_r4[0xa1],iVar1);
  (**(code **)(*unaff_r4 + 0xdc))();
  return;
}



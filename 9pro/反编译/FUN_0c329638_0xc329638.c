// FUN_0c329638 @ 0xc329638  (thumb)

undefined4
FUN_0c329638(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puStack_3c;
  undefined1 auStack_38 [20];
  
  if (param_2 == 0xd2) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = 3;
  }
  uVar3 = param_4 + uVar5 & 0xffff;
  uVar4 = (uint)(ushort)param_1[2];
  if (uVar3 <= (ushort)param_1[2]) {
    uVar4 = uVar3;
  }
  uVar1 = FUN_0c329508(uVar4,&puStack_3c);
  puStack_3c[2] = (char)((uint)param_3 >> 8);
  *puStack_3c = (char)param_2;
  puStack_3c[1] = (char)param_3;
  if (uVar5 < uVar4) {
    func_0x0c4349f0(puStack_3c + 3,param_5,uVar4 - uVar5);
  }
  if (param_2 == 0xd2) {
    iVar2 = FUN_0c3272b0(*param_1);
    iVar2 = FUN_0c3350c8(iVar2 + 0x20,0);
    if (iVar2 != 0) {
      FUN_0c334d74(auStack_38,*(int *)(*(int *)(iVar2 + 0xc) + 0x14) + 2);
      puStack_3c[uVar4 - 9] = *(undefined1 *)(iVar2 + 0x1b);
      puStack_3c[uVar4 - 10] = (char)*(undefined2 *)(iVar2 + 0x1a);
      puStack_3c[uVar4 - 0xb] = (char)((uint)*(undefined4 *)(iVar2 + 0x18) >> 8);
      puStack_3c[uVar4 - 0xc] = (char)*(undefined4 *)(iVar2 + 0x18);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
      if (0 < (int)(uVar4 - 8)) {
        FUN_0c3346cc(auStack_38,puStack_3c,uVar4 - 8,puStack_3c + (uVar4 - 8),8);
      }
    }
  }
  return uVar1;
}



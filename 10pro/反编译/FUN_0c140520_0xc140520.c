// FUN_0c140520 @ 0xc140520  (thumb)

uint FUN_0c140520(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iStack_1c;
  
  if ((*(int *)(param_1 + 0x2c) == 0) && (iVar2 = FUN_0c13ca80(param_1,0,0), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = screen_user_activity(param_1,param_3,*(undefined4 *)(param_2 + 8));
    if ((int)(uVar1 << 0x1e) < 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x38);
      uVar1 = uVar1 & 0xfff9 | 4;
      if (uVar3 != 0) {
        iStack_1c = *(int *)(param_1 + 0x2c);
        if (((*(int *)(param_1 + 0x34) - (iStack_1c + 0xc)) - (uint)*(byte *)(iStack_1c + 5) &
            0xffff) != 0) {
          iStack_1c = FUN_0c136450();
          uVar3 = (uint)*(ushort *)(param_1 + 0x38);
        }
        uVar4 = *(uint *)(iStack_1c + 8);
        if (uVar3 < uVar4) {
          iStack_1c = FUN_0c1364a0(iStack_1c,uVar4 - uVar3);
          uVar4 = *(uint *)(iStack_1c + 8);
        }
        FUN_0c141c88(param_2 + 0x94,&iStack_1c);
        FUN_0c13cacc(param_1);
        FUN_0c141acc(param_2 + 0x30,uVar4 & 0xffff);
      }
      *(undefined2 *)(param_1 + 0x38) = 0;
    }
    if ((uVar1 & 0x13c0) == 0) {
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    else {
      uVar1 = screen_user_activity(param_1,uVar1,*(undefined4 *)(param_2 + 0x9c));
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    if (iVar2 == 0) {
      FUN_0c13ca80(param_1,0);
      return uVar1;
    }
  }
  return uVar1;
}



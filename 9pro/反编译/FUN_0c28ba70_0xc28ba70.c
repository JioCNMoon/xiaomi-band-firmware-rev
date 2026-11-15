//  @ 0xc28ba70  (thumb)

undefined4 FUN_0c28ba70(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = *(byte *)(param_3 + 8);
  uVar6 = (uint)bVar1;
  uVar4 = param_2[2];
  uVar7 = (uint)*(byte *)(param_2 + 4);
  if (uVar6 == 1) {
    func_0x0c429c98(param_4,*param_2,uVar4,0x200ce938,0,
                    *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar7 * 4));
    bRam200ce934 = bVar1;
    return 0;
  }
  if (uVar6 == 2) {
    func_0x0c429c98(param_4,*param_2,uVar4,0x200ce938,0,
                    *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar7 * 4));
    uRam200ce94c = 1;
    return 0;
  }
  if (uVar6 - 3 < 2) {
    iRam200ce964 = iRam200ce964 + 1;
    iRam200ce968 = func_0x0c0710bc(iRam200ce968,iRam200ce964 * 0x14);
    if (iRam200ce968 != 0) {
      uVar3 = *param_2;
      iVar5 = iRam200ce964 * 0x14 + iRam200ce968 + -0x14;
      if (*(char *)(param_3 + 8) != '\x04') {
        func_0x0c429c98(param_4,uVar3,uVar4,iVar5,1,*(undefined2 *)(param_3 + 0xc));
        return 0;
      }
      uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar7 * 4);
LAB_0c28bb44:
      func_0x0c429c98(param_4,uVar3,uVar4,iVar5,0,uVar2);
      return 0;
    }
    uVar4 = 0x2c6c4456;
    iRam200ce968 = 0;
  }
  else {
    if (uVar6 != 5) {
      return 0;
    }
    iRam200ce96c = iRam200ce96c + 1;
    iRam200ce970 = func_0x0c0710bc(iRam200ce970,iRam200ce96c * 0x14);
    if (iRam200ce970 != 0) {
      uVar3 = *param_2;
      uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar7 * 4);
      iVar5 = iRam200ce96c * 0x14 + iRam200ce970 + -0x14;
      goto LAB_0c28bb44;
    }
    uVar4 = 0x2c6c4480;
    iRam200ce970 = 0;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c6c5e34);
  return 0xffffffff;
}



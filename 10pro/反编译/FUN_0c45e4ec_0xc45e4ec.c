// FUN_0c45e4ec @ 0xc45e4ec  (thumb)

int FUN_0c45e4ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    param_2 = param_4;
  }
  iVar1 = *param_1;
  iVar3 = *(int *)(unaff_r4 + 4);
  *(undefined4 *)(unaff_r4 + 0x14) = param_2;
  if (iVar1 == 0) {
LAB_0c45e57a:
    FUN_0c130d20(3,0x2cb9b820,0x2cb8629c,0x2cd20ea4);
    iVar3 = 0;
  }
  else {
    if (iVar3 == 0) {
      iVar3 = func_0x0c4c8f30();
      uVar2 = func_0x0c4c9468(0x14);
      func_0x0c4c7bb8(iVar3,uVar2,0);
      func_0x0c4c8830(iVar3,*(undefined1 *)(unaff_r4 + 0x34),0);
      func_0x0c4c8628(iVar3,*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
      func_0x0c4c8420(iVar3,0x144);
      func_0x0c4c9188(iVar3,*(undefined1 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x2c),
                      *(undefined4 *)(unaff_r4 + 0x30));
      func_0x0c4c8bf8(iVar3,3);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb9b800,0x2cb8629c,0x2cd20eb8);
        goto LAB_0c45e57a;
      }
      param_2 = *(undefined4 *)(unaff_r4 + 0x14);
    }
    func_0x0c4c9490(iVar3,param_2);
    iVar1 = FUN_0c3fb834();
    if (iVar1 != 0) {
      func_0x0c4c9160(iVar3,2,0);
    }
    FUN_0c9882bc(iVar3);
  }
  return iVar3;
}



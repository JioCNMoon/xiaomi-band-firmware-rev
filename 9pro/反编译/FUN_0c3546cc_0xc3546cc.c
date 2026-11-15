//  @ 0xc3546cc  (thumb)

undefined8
FUN_0c3546cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c152346(param_3,param_4,uRam200d59b4);
  if (cRam200d59cc == '\0') {
    if (iVar1 == 0) {
      uVar2 = 0x1b9;
    }
    else if (param_6[1] == -7) {
      iVar3 = func_0x0c35c2f8(param_1,0,*param_6);
      if (cRam200d59cc != '\0') goto LAB_0c3546ee;
      if (iVar3 == 0) {
        uVar2 = 0x1be;
      }
      else {
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 != 0) {
          uVar2 = func_0x0c12428c(*(undefined4 *)(iVar1 + 0x1c),iVar3);
          *(undefined4 *)(iVar1 + 0x1c) = uVar2;
          func_0x0c14c12c(param_1,iVar3);
          uVar2 = 1;
          goto LAB_0c3546f0;
        }
        uVar2 = 0x1bf;
      }
    }
    else {
      uVar2 = 0x1bb;
    }
    func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar2);
    func_0x0c35f0d4(param_1);
    cRam200d59cc = '\x01';
  }
LAB_0c3546ee:
  uVar2 = 0;
LAB_0c3546f0:
  return CONCAT44(1,uVar2);
}



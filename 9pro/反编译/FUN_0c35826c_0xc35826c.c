//  @ 0xc35826c  (thumb)

undefined8
FUN_0c35826c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = func_0x0c152346(param_3,param_4,uRam200d59b4,0x200d59b4,param_4);
  if (cRam200d59cc == '\0') {
    if (iVar2 == 0) {
      uVar4 = 0x1cb;
LAB_0c358294:
      func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar4);
      func_0x0c35f0d4(param_1);
      cRam200d59cc = '\x01';
      goto LAB_0c3582aa;
    }
    func_0x0c35ca36(param_1,iVar2 + 0xc,*param_6,param_6[1]);
    if (cRam200d59cc != '\0') goto LAB_0c3582aa;
    iVar5 = *(int *)(iVar2 + 0xc);
    if ((iVar5 != 0) && (iVar5 = param_6[3] + 7, iVar5 != 0)) {
      uVar4 = 0x1ce;
      goto LAB_0c358294;
    }
    iVar5 = func_0x0c35c2f8(param_1,iVar5,param_6[2]);
    if (cRam200d59cc == '\0') {
      if (iVar5 != 0) {
        iVar3 = FUN_0c3570f0(*(undefined4 *)(iVar2 + 0x2c),iVar5);
        *(int *)(iVar2 + 0x28) = iVar3;
        if (iVar3 == 0) {
          iVar3 = FUN_0c352fb8(*(undefined4 *)(iVar2 + 0x2c),0x2c623f43,iVar5);
          cVar1 = cRam200d59cc;
          *(int *)(iVar2 + 0x28) = iVar3;
          if (cVar1 != '\0') goto LAB_0c358302;
          if (iVar3 == 0) {
            uVar4 = 0x1d6;
            goto LAB_0c3582ec;
          }
        }
        func_0x0c14c12c(param_1,iVar5);
        uVar4 = 1;
        goto LAB_0c358340;
      }
      uVar4 = 0x1d1;
LAB_0c3582ec:
      func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar4);
      func_0x0c35f0d4(param_1);
      cRam200d59cc = '\x01';
    }
  }
  else {
LAB_0c3582aa:
    iVar5 = 0;
  }
LAB_0c358302:
  func_0x0c14c12c(param_1,iVar5);
  uVar4 = 0;
LAB_0c358340:
  return CONCAT44(1,uVar4);
}



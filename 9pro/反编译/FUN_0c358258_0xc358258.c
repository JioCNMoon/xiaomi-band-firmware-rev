//  @ 0xc358258  (thumb)

undefined8
FUN_0c358258(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined1 *unaff_r8;
  
  if (param_2 << (param_2 & 0xff) == 0) {
    param_1 = *(undefined4 *)(param_2 & 0xff);
    iVar2 = func_0x0c152346(param_3,param_4,uRam200d59b4);
    unaff_r8 = (undefined1 *)0x200d59cc;
    if (cRam200d59cc != '\0') goto LAB_0c3582aa;
    if (iVar2 == 0) {
      param_4 = 0x1cb;
LAB_0c358294:
      param_3 = 0x2c709e33;
      unaff_r4 = param_1;
      goto LAB_0c358298;
    }
    func_0x0c35ca36(param_1,iVar2 + 0xc,*param_6,param_6[1]);
    if (cRam200d59cc != '\0') goto LAB_0c3582aa;
    iVar5 = *(int *)(iVar2 + 0xc);
    if ((iVar5 != 0) && (iVar5 = param_6[3] + 7, iVar5 != 0)) {
      param_4 = 0x1ce;
      goto LAB_0c358294;
    }
    iVar5 = func_0x0c35c2f8(param_1,iVar5,param_6[2]);
    if (cRam200d59cc == '\0') {
      if (iVar5 != 0) {
        iVar4 = FUN_0c3570f0(*(undefined4 *)(iVar2 + 0x2c),iVar5);
        *(int *)(iVar2 + 0x28) = iVar4;
        if (iVar4 == 0) {
          iVar4 = FUN_0c352fb8(*(undefined4 *)(iVar2 + 0x2c),0x2c623f43,iVar5);
          cVar1 = cRam200d59cc;
          *(int *)(iVar2 + 0x28) = iVar4;
          if (cVar1 != '\0') goto LAB_0c358302;
          if (iVar4 == 0) {
            uVar3 = 0x1d6;
            goto LAB_0c3582ec;
          }
        }
        func_0x0c14c12c(param_1,iVar5);
        uVar3 = 1;
        goto LAB_0c358340;
      }
      uVar3 = 0x1d1;
LAB_0c3582ec:
      func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar3);
      func_0x0c35f0d4(param_1);
      cRam200d59cc = '\x01';
    }
  }
  else {
LAB_0c358298:
    func_0x0c14da0e(param_1,0x2c709e43,param_3,param_4);
    func_0x0c35f0d4(unaff_r4);
    *unaff_r8 = 1;
    param_1 = unaff_r4;
LAB_0c3582aa:
    iVar5 = 0;
  }
LAB_0c358302:
  func_0x0c14c12c(param_1,iVar5);
  uVar3 = 0;
LAB_0c358340:
  return CONCAT44(1,uVar3);
}



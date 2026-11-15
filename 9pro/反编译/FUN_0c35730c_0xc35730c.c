//  @ 0xc35730c  (thumb)

undefined4 FUN_0c35730c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c14c12c();
  if (unaff_r6 == 0) {
    uVar1 = func_0x0c14da0e();
  }
  else {
    iVar2 = func_0x0c14e194();
    if ((iVar2 == 0) || ((1 < *(int *)(unaff_r7 + 0x20) && (iVar3 = func_0x0c35ca18(), iVar3 == 0)))
       ) {
      func_0x0c070790();
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
      uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = uVar1;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 3;
      *(undefined4 *)(iVar2 + 0x40) = unaff_r5;
      *(int *)(iVar2 + 0x60) = unaff_r6;
      *(int *)iVar2 = iVar2;
      uVar1 = func_0x0c360960();
      iVar3 = func_0x0c099838(uVar1,iVar2,&UNK_0c3d9345,&UNK_0c3d8981);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)func_0x0c071170(0x20);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 3;
          puVar4[2] = 0;
          puVar4[3] = 3;
          puVar4[4] = 0;
          puVar4[5] = 3;
          puVar4[6] = unaff_r5;
        }
        *(undefined4 **)(iVar2 + 0x68) = puVar4;
        uVar1 = func_0x0c35d112();
      }
      else {
        func_0x0c070790(*(undefined4 *)(iVar2 + 100));
        func_0x0c070790();
        func_0x0c14ad84();
        func_0x0c14ad84();
        uVar1 = FUN_0c354ae4();
      }
    }
  }
  return uVar1;
}



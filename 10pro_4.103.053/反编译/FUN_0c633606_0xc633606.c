// FUN_0c633606 @ 0xc633606  (thumb)

void FUN_0c633606(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  if (param_3 == (char *)0x0) {
    return;
  }
  cVar1 = *param_3;
  uVar3 = *unaff_r7;
  uVar4 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar4;
  unaff_r7[-1] = uVar3;
  iVar2 = FUN_0c62edec();
  if (iVar2 == 7) {
    if (cVar1 == '\0') {
      FUN_0c897dc0(uRam200d9b30,uRam200d9b34,0);
      FUN_0c895534(uRam200d9b30);
      FUN_0c637b9c(0);
      func_0x0c596cf0(uRam200d9b50,1);
      func_0x0c596cf0(uRam200d9b5c,1);
      func_0x0c596cf0(uRam200d9b58,1);
      (*(code *)0x1c029345)(uRam200d9b5c,1);
      return;
    }
    if (cVar1 == '\x02') {
      if (iRam200d9b60 == 0) {
        iRam200d9b60 = func_0x0c596ed8(&UNK_0c637509,3000,0);
        func_0x0c595e68(iRam200d9b60,0);
      }
      else {
        func_0x0c596470(iRam200d9b60);
        func_0x0c596148(iRam200d9b60);
      }
      func_0x0c597040(iRam200d9b60,1);
      iVar2 = iRam200d9b60;
      unaff_r7[-4] = 0x2cdc8db4;
      unaff_r7[-3] = iVar2;
      FUN_0ca4ef40(6,0,0x2cc4fb40,0x2cc4e0d8);
      uRam200d9b64 = 1;
    }
  }
  return;
}



//  @ 0xc0f236c  (thumb)

int FUN_0c0f236c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r7 + 0xe);
  iVar2 = (*(code *)(uint)bVar1)(0);
  if (iVar2 != 0) {
    iVar3 = func_0x0c071170(iVar2 * 0xf0);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c647bc8,0x2c7439c5,0x2c649c66);
      iVar2 = 0;
    }
    else {
      (*(code *)(uint)bVar1)(iVar3,iVar2);
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        iVar4 = func_0x0c06674e(iVar5 * 0xf0 + iVar3,0xb,6);
        if (iVar4 == 0) {
          iVar2 = 1;
          goto LAB_0c0f23bc;
        }
      }
      iVar2 = 0;
LAB_0c0f23bc:
      func_0x0c070790(iVar3);
    }
  }
  return iVar2;
}



//  @ 0xc26edec  (thumb)

void FUN_0c26edec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  iVar7 = *param_1;
  if (iVar7 != 0) {
    iVar7 = *(int *)(iVar7 + 4);
  }
  uVar2 = func_0x0c1c073c(iVar7,0,param_3,param_4,param_4);
  uVar3 = func_0x0c1c073c(iVar7,1);
  uVar4 = func_0x0c1c073c(iVar7,0xfffffffe);
  uVar5 = func_0x0c1c073c(iVar7,0xffffffff);
  if ((bVar1 & 0x7f) == 10) {
    iVar7 = func_0x0c3bba44(uVar2);
    iVar6 = func_0x0c3bba44(uVar3);
    if ((iVar7 != 0) && (iVar6 != 0)) {
      iVar7 = func_0x0c065b16(iVar7);
      iVar6 = func_0x0c065b16(iVar6);
      iVar7 = iVar7 * 1000 + iVar6 * 10;
      if (iVar7 < 100) {
        func_0x0c1bbaba();
        uVar2 = 0x99;
      }
      else {
        func_0x0c1bba44(uVar4,2);
        uVar2 = 0xff;
      }
      func_0x0c1c2f4a(uVar4,uVar2,0);
      if (iRam200cd98c == iVar7) {
        func_0x0c1bbaba(uVar5,2);
        func_0x0c1c2f4a(uVar5,0x99,0);
        uVar2 = 0x2c6b729a;
      }
      else {
        func_0x0c1bba44();
        func_0x0c1c2f4a(uVar5,0xff,0);
        uVar2 = 0x2c6b853a;
      }
      func_0x0c3bda96(uVar5,uVar2);
    }
  }
  return;
}



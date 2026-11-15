//  @ 0xc03f04e  (thumb)

int FUN_0c03f04e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    iVar3 = -0x16;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c071140(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -0xc;
    }
    else {
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      puVar2[2] = unaff_r4;
      *(byte *)((int)puVar2 + 7) = bVar1 & 3;
      *puVar2 = unaff_r8;
      *(undefined2 *)(puVar2 + 1) = unaff_r6;
      func_0x0c068350();
      iVar3 = func_0x0c45bb8c();
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c5d9923,0x2c5da21e,-iVar3);
        func_0x0c0707a4(puVar2);
      }
    }
  }
  return iVar3;
}



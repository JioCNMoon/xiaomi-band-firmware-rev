//  @ 0xc457ddc  (thumb)

int FUN_0c457ddc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2c [16];
  
  param_3[1] = 0;
  iVar2 = func_0x0c0a6304();
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar3 = func_0x0c071170(0x400);
    if (iVar3 == 0) {
      iVar2 = -0xc;
    }
    else {
      iVar4 = func_0x0c064ea8(param_2,0x2c65c1cc);
      if (iVar4 == 0) {
        iVar2 = -5;
      }
      else {
        func_0x0c0a616c(auStack_2c);
        iVar5 = func_0x0c0a6c00(auStack_2c,iVar2,0);
        if (iVar5 == 0) {
          for (iVar5 = func_0x0c0a61c0(auStack_2c); iVar5 == 0;
              iVar5 = func_0x0c0a9078(auStack_2c,iVar3,iVar5)) {
            iVar5 = func_0x0c069f18(iVar3,1,0x400,iVar4);
            if (iVar5 == 0) {
              bVar1 = *(byte *)(iVar2 + 5);
              param_3[1] = (uint)bVar1;
              iVar2 = func_0x0c071170(bVar1 + 1);
              *param_3 = iVar2;
              if (iVar2 == 0) {
                iVar2 = -0xc;
                goto LAB_0c457e36;
              }
              if ((int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1e) < 0) {
                iVar2 = -5;
              }
              else {
                iVar2 = func_0x0c0a91b0(auStack_2c,iVar2);
                if (iVar2 == 0) goto LAB_0c457e36;
                iVar2 = -0x16;
              }
              func_0x0c070790(*param_3);
              *param_3 = 0;
              goto LAB_0c457e36;
            }
          }
          iVar2 = -0x16;
LAB_0c457e36:
          func_0x0c0a6b70(auStack_2c);
        }
        else {
          iVar2 = -0x16;
        }
        func_0x0c06a1e0(iVar4);
      }
      func_0x0c070790(iVar3);
    }
  }
  return iVar2;
}



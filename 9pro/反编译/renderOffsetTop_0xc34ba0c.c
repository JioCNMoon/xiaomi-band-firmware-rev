// renderOffsetTop @ 0xc34ba0c  (thumb)

undefined8
renderOffsetTop(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = func_0x0c14dd54(param_1,uRam200d56c8);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_6[1] == -7) {
    uVar6 = func_0x0c07110c(1,0x50);
    puVar1 = (undefined4 *)uVar6;
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c35baf8(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,iVar4);
      func_0x0c35e5e0(3,0x2c705ee9,0x2c705ed9,0x5b,0x5b);
      uVar5 = 0x600000000;
    }
    else {
      *puVar1 = param_1;
      puVar1[6] = 2;
      puVar1[5] = puVar1;
      uVar6 = func_0x0c071170(0x20);
      puVar2 = (undefined4 *)uVar6;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 3;
        puVar2[2] = 0;
        puVar2[3] = 3;
        puVar2[4] = 0;
        puVar2[5] = 3;
        puVar2[6] = param_1;
      }
      puVar1[10] = 0;
      puVar1[0xb] = 3;
      puVar1[0xc] = 0;
      puVar1[0xd] = 3;
      puVar1[0x10] = 0;
      puVar1[0x11] = 3;
      puVar1[0x12] = puVar2;
      uVar3 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar6 >> 0x20),*param_6,param_6[1]);
      puVar1[7] = uVar3;
      func_0x0c35e5e0(1,0x2c705f17,0x2c705ed9,0x68);
      if (iVar4 == -1) {
        *(undefined4 **)((int)uVar5 + 0x28) = puVar1;
      }
      if (param_4 == -1) {
        *(undefined4 **)(param_3 + 0x28) = puVar1;
      }
    }
  }
  else {
    uVar5 = func_0x0c14da0e(param_1,0x2c70b2ce);
  }
  return uVar5;
}



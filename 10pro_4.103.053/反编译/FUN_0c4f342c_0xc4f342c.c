// FUN_0c4f342c @ 0xc4f342c  (thumb)

undefined4
FUN_0c4f342c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_4c;
  undefined4 auStack_48 [4];
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c4f2ea0(*param_1);
  FUN_0c4c0444(auStack_48,param_2,param_3,param_4);
  do {
    iVar1 = FUN_0c4c04a8(auStack_48);
    if (iVar1 == 0) {
LAB_0c4f350a:
      FUN_0c4f2eb0(*param_1);
      FUN_0c4c051c(auStack_48);
      return 1;
    }
    if (iStack_2c == 0) {
      iStack_2c = FUN_0c4c1b0c(auStack_48[0],*(undefined4 *)(iStack_38 + iStack_30 * 8 + 4));
      iVar1 = func_0x0c597140(iStack_2c,0x2cc24b34);
    }
    else {
      iVar1 = func_0x0c597140(iStack_2c,0x2cc24b34);
    }
    if (iVar1 == 0) {
      FUN_0c4f3360(param_1,param_2,uStack_28,uStack_24);
      goto LAB_0c4f350a;
    }
    if (iStack_2c == 0) {
      iStack_2c = FUN_0c4c1b0c(auStack_48[0],*(undefined4 *)(iStack_38 + iStack_30 * 8 + 4));
    }
    uVar3 = func_0x0c597140(iStack_2c,0x2cc24b40);
    if ((int)uVar3 == 0) {
      uVar2 = FUN_0c4c1968(param_2,(int)((ulonglong)uVar3 >> 0x20),uStack_28,uStack_24);
      uStack_4c = FUN_0c514b9c();
      FUN_0c4f2bf4(*param_1,0x99,0xb7,5,&uStack_4c);
      FUN_0c4c19e0(param_2,uVar2);
    }
    if (iStack_2c == 0) {
      iStack_2c = FUN_0c4c1b0c(auStack_48[0],*(undefined4 *)(iStack_38 + iStack_30 * 8 + 4));
    }
    FUN_0c4f3240(param_1,param_2,iStack_2c);
  } while( true );
}



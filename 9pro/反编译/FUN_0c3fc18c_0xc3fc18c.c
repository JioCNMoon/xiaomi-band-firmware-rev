// FUN_0c3fc18c @ 0xc3fc18c  (thumb)

undefined8 FUN_0c3fc18c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar1;
  undefined4 *unaff_r10;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(unaff_r5,unaff_r4);
  while( true ) {
    uVar2 = FUN_0c4860d8(*unaff_r7,unaff_r7[1],param_3,param_4);
    uVar3 = FUN_0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,
                         (int)((ulonglong)uVar2 >> 0x20));
    if (unaff_r6 == unaff_r8) break;
    param_3 = unaff_r6[-2];
    param_4 = unaff_r6[-1];
    unaff_r6 = unaff_r6 + -2;
    unaff_r7 = unaff_r7 + 2;
  }
  do {
    puVar1 = unaff_r9 + 2;
    *unaff_r9 = unaff_r9[2];
    unaff_r9[1] = unaff_r9[3];
    unaff_r9 = puVar1;
  } while (unaff_r10 != puVar1);
  return uVar3;
}



// FUN_0c6a2b5c @ 0xc6a2b5c  (thumb)

undefined8 FUN_0c6a2b5c(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  undefined8 *unaff_r8;
  undefined8 *unaff_r9;
  undefined8 *puVar2;
  undefined4 *unaff_r10;
  char in_ZR;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(unaff_r7,unaff_r6);
  while (in_ZR == '\0') {
    uVar3 = _fusion_async_cb(*unaff_r5,unaff_r5[1],*unaff_r4,unaff_r4[1]);
    uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
    in_ZR = unaff_r10 == unaff_r4 + 2;
    unaff_r4 = unaff_r4 + 2;
    unaff_r5 = unaff_r5 + 2;
  }
  func_0x0c4c7d80(unaff_r8 + 1);
  *unaff_r8 = uVar4;
  uVar4 = 0;
  puVar1 = (undefined4 *)register0x00000054;
  do {
    puVar2 = unaff_r9 + 1;
    uVar3 = _fusion_async_cb(*puVar1,puVar1[1],*(undefined4 *)unaff_r9,
                             *(undefined4 *)((int)unaff_r9 + 4));
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
    puVar1 = puVar1 + 2;
    unaff_r9 = puVar2;
  } while (puVar2 != unaff_r8 + 7);
  return uVar4;
}



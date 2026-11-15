// base_info @ 0xc338f76  (FUN_0c3a2658)

undefined4 base_info(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 in_r3;
  byte *pbVar5;
  undefined4 uStack_14;
  
  cVar4 = '\x03';
  uStack_14 = in_r3;
  do {
    iVar2 = func_0x0c338b74();
    if (((iVar2 == 0) && (iVar2 = func_0x0c338dd4(1,0x77c,pbRam20106e3c + 8), iVar2 == 0)) &&
       (iVar2 = func_0x0c338dd4(0,0x7fc0,pbRam20106e3c + 0xc), iVar2 == 0)) {
      iVar2 = func_0x0c338dd4(0,0x7f68,pbRam20106e3c + 0x28);
      if (iVar2 != 0) goto LAB_0c339028;
      uStack_14 = CONCAT13(uStack_14._3_1_,0xe804a0);
      sVar1 = (**(code **)(pbRam20106e3c + 0x68))(0x5a,&uStack_14,3);
      pbVar5 = pbRam20106e3c;
      if (sVar1 != 0) goto LAB_0c339028;
      if (*(uint *)(pbRam20106e3c + 8) >> 0x10 == 0xcaca) {
        *(uint *)(pbRam20106e3c + 8) = *(uint *)(pbRam20106e3c + 8) & 0xffff;
        goto LAB_0c338ff4;
      }
    }
    else {
LAB_0c339028:
      func_0x0c0ee804(1);
    }
    cVar4 = cVar4 + -1;
    pbVar5 = pbRam20106e3c;
    if (cVar4 == '\0') {
LAB_0c338ff4:
      (**(code **)(pbVar5 + 0xa8))(0x28,1);
      if (((*pbRam20106e3c & 0x30) == 0x30) &&
         (iVar2 = (**(code **)(pbRam20106e3c + 0x9c))(3), iVar2 != 0)) {
        func_0x0c130d20(3,0x2cb65818,0x2cd061a8);
      }
      uVar3 = 0;
      pbRam20106e3c[1] = 0;
      if ((*(int *)(pbRam20106e3c + 8) != 0x9217) && (*(int *)(pbRam20106e3c + 8) != 0x9220)) {
        func_0x0c130d20(3,0x2cb65834,0x2cd061a8);
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  } while( true );
}



// FUN_0c5d1c54 @ 0xc5d1c54  (thumb)

undefined1 * FUN_0c5d1c54(undefined1 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  int iStack_12c;
  int *piStack_128;
  int iStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [156];
  
  uVar5 = 0;
  *param_1 = 0;
  iVar1 = iRam20104d6c;
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3c448,0x2cc30850);
    return param_1;
  }
  iStack_118 = 0;
  iStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  func_0x0c596e18(auStack_c0,0,0x96);
  func_0x0c596e18(auStack_100,0,0x40);
  iStack_12c = 0;
  FUN_0c561a7c(0x2cc2f81c,0xc5cf121,&iStack_12c,0);
  if (iStack_12c == 0) {
    FUN_0ca4ef40(3,0,0x2cc3cadc,0x2cc30850);
  }
  else {
    FUN_0ca46938(auStack_100,0x3f,0x2cc31944);
    FUN_0ca4ef40(6,0,0x2cc3cac8,0x2cc30850,auStack_100);
    iVar1 = FUN_0ca284b8(auStack_100,3,0x1b6);
    if (-1 < iVar1) {
      uVar7 = 0;
      while (uVar2 = FUN_0ca28e80(iVar1,auStack_c0,0x96), 0 < (int)uVar2) {
        uVar6 = func_0x0c597130(*(undefined4 *)(param_2 + 0x2c),auStack_c0,uVar2);
        FUN_0ca4ef40(6,0,0x2cc3cb0c,0x2cc30850,uVar6);
        bVar8 = CARRY4(uVar2,uVar5);
        uVar5 = uVar2 + uVar5;
        uVar7 = uVar7 + ((int)uVar2 >> 0x1f) + (uint)bVar8;
      }
      uVar6 = *(undefined4 *)(param_2 + 0x2c);
      piStack_128 = (int *)0x0;
      iStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0;
      FUN_0ca61a5c(1,&piStack_128);
      uVar2 = (uint)(ZEXT48(piStack_128) * 1000000000);
      func_0x0c5962b8(uVar6,uStack_120,uVar2 + uStack_120,
                      iStack_124 * 1000000000 + (int)(ZEXT48(piStack_128) * 1000000000 >> 0x20) +
                      ((int)uStack_120 >> 0x1f) + (uint)CARRY4(uVar2,uStack_120),&iStack_118);
      uVar2 = uStack_110 & 0xff;
      FUN_0ca4ef40(6,0,0x2cc3cb2c,0x2cc30850,uVar2);
      if (iStack_118 != 0 || iStack_114 != 0) {
        *(int *)(param_2 + 0x80) = iStack_118;
        *(int *)(param_2 + 0x84) = iStack_114;
      }
      switch(uStack_110 & 0xff) {
      case 0:
        FUN_0ca4ef40(3,0,0x2cc3cb68,0x2cc30850,uVar2);
        break;
      case 1:
        if (((uStack_108 != 0 || uStack_104 != 0) &&
            (uStack_104 <= uVar7 && (uint)(uVar5 <= uStack_108) <= uStack_104 - uVar7)) &&
           (iVar3 = FUN_0ca2ada4(iVar1,(uStack_104 - uVar7) - (uint)(uVar5 > uStack_108),
                                 uVar5 - uStack_108,
                                 (uVar7 - uStack_104) - (uint)(uVar5 < uStack_108)), iVar3 < 0)) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc3cb58,0x2cc30850,*puVar4);
        }
        *(int *)(param_1 + 4) = iStack_12c;
        *param_1 = 1;
        FUN_0c5cff00(param_2);
        break;
      case 2:
        if (((uStack_108 != 0 || uStack_104 != 0) &&
            (uStack_104 <= uVar7 && (uint)(uVar5 <= uStack_108) <= uStack_104 - uVar7)) &&
           (iVar3 = FUN_0ca2ada4(iVar1,(uStack_104 - uVar7) - (uint)(uVar5 > uStack_108),
                                 uVar5 - uStack_108,
                                 (uVar7 - uStack_104) - (uint)(uVar5 < uStack_108)), iVar3 < 0)) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc3cb58,0x2cc30850,*puVar4);
        }
        *param_1 = 1;
        *(int *)(param_1 + 4) = iStack_12c;
        break;
      case 3:
        piStack_128 = &iStack_124;
        iStack_124 = 0;
        uStack_120 = 0;
        FUN_0c5d02ec(&piStack_128);
        if (iStack_124 != 0) {
          FUN_0c5cf508();
        }
      }
      FUN_0ca2661c(iVar1);
      return param_1;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3caf0,0x2cc30850,*puVar4);
  }
  return param_1;
}



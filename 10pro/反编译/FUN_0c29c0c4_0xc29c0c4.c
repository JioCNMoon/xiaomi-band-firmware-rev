// FUN_0c29c0c4 @ 0xc29c0c4  (thumb)

int FUN_0c29c0c4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int aiStack_2c [2];
  
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  aiStack_2c[0] = 0;
  if ((param_2 < param_3) ||
     (iVar1 = FUN_0c280dfc(uVar8,4,0,param_3,0,aiStack_2c), aiStack_2c[0] != 0)) {
    return 0;
  }
  uVar7 = 0;
  aiStack_2c[0] = 0;
  do {
    while( true ) {
      if (param_3 <= uVar7) {
        return iVar1;
      }
      uVar2 = FUN_0c280af4(param_1);
      uVar6 = uVar2 & 0x3f;
      if ((int)uVar2 < 0) break;
      piVar9 = (int *)(iVar1 + (uVar7 + 0x3fffffff) * 4);
      uVar5 = uVar2 & 0x40;
      if ((uVar2 & 0x40) == 0) {
        while( true ) {
          iVar3 = FUN_0c280af4(param_1);
          uVar2 = uVar5 + 1;
          piVar9 = piVar9 + 1;
          *piVar9 = iVar3 << 0x10;
          if (uVar6 < uVar2) break;
          uVar5 = uVar2;
          if (uVar2 == param_3 - uVar7) goto LAB_0c29c170;
        }
      }
      else {
        uVar5 = 0;
        while( true ) {
          iVar3 = FUN_0c280b14(param_1);
          uVar2 = uVar5 + 1;
          piVar9 = piVar9 + 1;
          *piVar9 = iVar3 << 0x10;
          if (uVar6 < uVar2) break;
          uVar5 = uVar2;
          if (uVar2 == param_3 - uVar7) goto LAB_0c29c170;
        }
      }
      uVar7 = uVar7 + 1 + uVar5;
    }
    puVar4 = (undefined4 *)(iVar1 + (uVar7 + 0x3fffffff) * 4);
    uVar2 = 0;
    while( true ) {
      uVar5 = uVar2 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      if (uVar6 < uVar5) break;
      uVar2 = uVar5;
      if (param_3 - uVar7 == uVar5) {
LAB_0c29c170:
        FUN_0c2812cc(uVar8,iVar1);
        return 0;
      }
    }
    uVar7 = uVar7 + 1 + uVar2;
  } while( true );
}



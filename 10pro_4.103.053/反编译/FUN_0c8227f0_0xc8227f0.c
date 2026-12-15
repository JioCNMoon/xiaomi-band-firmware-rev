// FUN_0c8227f0 @ 0xc8227f0  (thumb)

uint * FUN_0c8227f0(uint param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  piVar1 = (int *)FUN_0c8d2b50();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb0de0,0x2ccb1358,0x2cdecaec);
    return (uint *)0x0;
  }
  if (param_3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccb0e40,0x2ccb1358,0x2cdecaec);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccb0e0c,0x2ccb1358,0x2cdecaec);
  }
  iVar2 = FUN_0c8d30b4(1);
  iVar3 = FUN_0c8d30b4(0);
  uVar5 = iVar2 + iVar3;
  uVar6 = param_1 + param_2;
  if (uVar5 < uVar6) {
    param_2 = uVar5 - param_1;
  }
  else if (uVar6 < uVar5) goto LAB_0c82283e;
  uVar6 = 0;
LAB_0c82283e:
  puVar4 = (uint *)FUN_0ca58054(param_2 * 0x78 + 8);
  if (puVar4 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb0e64,0x2ccb1358,0x2cdecaec,param_2);
  }
  else {
    *puVar4 = param_2;
    puVar4[1] = uVar6;
    if (param_2 != 0) {
      piVar7 = (int *)*piVar1;
      if (piVar1 == piVar7) {
        return puVar4;
      }
      uVar8 = 0;
      uVar6 = 0;
      do {
        if (((char)piVar7[0x22] != '\x02') && (*(char *)((int)piVar7 + 0x91) == '\0')) {
          if (param_1 <= uVar6) {
            if (param_2 <= uVar8) {
              return puVar4;
            }
            iVar2 = FUN_0c821e74(piVar7,puVar4 + uVar8 * 0x1e + 2,param_3,uVar5);
            if (iVar2 < 0) {
              FUN_0ca4ef40(3,0,0x2ccb0e8c,0x2ccb1358,0x2cdecaec,piVar7 + 2);
              break;
            }
            uVar8 = uVar8 + 1;
          }
          uVar6 = uVar6 + 1;
          if (param_2 <= uVar8) {
            return puVar4;
          }
        }
        piVar7 = (int *)*piVar7;
        if (piVar1 == piVar7) {
          return puVar4;
        }
      } while( true );
    }
    FUN_0c8226ec(puVar4);
  }
  return (uint *)0x0;
}



//  @ 0xc345040  (thumb)

int FUN_0c345040(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = FUN_0c342050();
  if (iVar2 == 0) {
    if (((param_2 != 0) && (param_3 != 0)) && (*(byte *)(param_2 + 0x14) < 2)) {
      uVar5 = param_2 + param_3 * 0x20;
      uVar7 = 0;
      uVar8 = 0;
      for (uVar6 = param_2 + 0x20; uVar6 < uVar5; uVar6 = uVar6 + 0x20) {
        bVar1 = *(byte *)(uVar6 + 0x14);
        if (bVar1 < 2) goto LAB_0c345070;
        if (bVar1 == 3) {
          if (uVar7 != 0) goto LAB_0c345070;
          uVar7 = *(uint *)(uVar6 + 0x18) & 0x30;
          uVar8 = uVar6;
        }
        else if (bVar1 == 4) {
          if (uVar8 == 0) goto LAB_0c345070;
          if (((uVar7 != 0) && (iVar2 = func_0x0c06674e(uVar6 + 4,0x2c6f7ffc,0xc), iVar2 == 0)) &&
             ((iVar2 = func_0x0c06674e(uVar6 + 0x12,0x2c6f800a,2), iVar2 == 0 &&
              (*(short *)(uVar6 + 0x10) == 0x2902)))) {
            uVar7 = 0;
          }
        }
        else if (uVar8 != 0) goto LAB_0c345070;
      }
      if (uVar5 == uVar6) {
        piVar4 = (int *)func_0x0c071170(0xc);
        *piVar4 = param_2;
        piVar4[1] = uVar5;
        *(short *)(piVar4 + 2) = (short)param_3;
        iVar2 = func_0x0c323e7c(1,&UNK_0c3a62f1,piVar4);
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
LAB_0c345070:
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c7007a6,1);
    }
    iVar2 = -1;
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c700771);
    }
  }
  return iVar2;
}



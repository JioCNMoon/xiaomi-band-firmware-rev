// FUN_0ca45dd0 @ 0xca45dd0  (thumb)

uint FUN_0ca45dd0(uint param_1,undefined4 param_2,uint *param_3)

{
  longlong lVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  piVar2 = piRam2012e0c8;
  if (piRam2012e0c8 != (int *)0x0) {
    uVar7 = piRam2012e0c8[3];
    iVar4 = 0;
    uVar5 = uVar7;
    uVar9 = FUN_0ca9dd58();
    if ((uint)(uVar5 <= uVar7) <= (uint)-iVar4) {
      uVar5 = 0;
      uVar9 = FUN_0ca3dfe4(0x2ccf5d00,0x13c);
      do {
        uVar7 = (uint)uVar9;
        bVar8 = (bool)hasExclusiveAccess(param_3);
        if (bVar8) {
          *param_3 = (uint)((ulonglong)uVar9 >> 0x20);
        }
        do {
          uVar6 = uVar5;
          if (!bVar8) goto LAB_0c9fe160;
          do {
            bVar3 = *(char *)(uVar6 + 0x14) + 1;
            uVar5 = (uint)bVar3;
            *(byte *)(uVar6 + 0x14) = bVar3;
            if (uVar5 != 0) {
              ExclusiveAccess(param_3);
              bVar8 = *param_3 != (*param_3 & 0x7fffffff);
              if (!bVar8) {
                *param_3 = 0x7fffffff;
                uVar7 = 0;
              }
              if (bVar8 || uVar7 != 0) {
                FUN_0ca67ffc(param_3);
              }
              return 0;
            }
            FUN_0ca3dfe4(0x2ccf7f8c,0x109);
LAB_0c9fe160:
            uVar7 = FUN_0ca67ca8(param_3);
            uVar6 = uVar5;
          } while (-1 < (int)uVar7);
          if ((uVar7 != 0xfffffffc) && (uVar7 != 0xffffff83)) {
            return uVar7;
          }
          uVar7 = *param_3;
          uVar9 = CONCAT44(*(undefined4 *)(*piVar2 + 0x34),uVar7);
          bVar8 = uVar7 == 0x7fffffff;
        } while (!bVar8);
      } while( true );
    }
    uVar6 = piVar2[4];
    uVar7 = (uint)*(byte *)(piVar2 + 5);
    *(undefined8 *)param_3 = uVar9;
    lVar1 = (ulonglong)uVar6 * (ulonglong)uVar5;
    uVar5 = uVar6 * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
    param_1 = uVar5 << (0x20 - uVar7 & 0xff);
    param_3[2] = (uint)lVar1 >> uVar7 | param_1 | uVar5 >> (uVar7 - 0x20 & 0xff);
  }
  return param_1;
}



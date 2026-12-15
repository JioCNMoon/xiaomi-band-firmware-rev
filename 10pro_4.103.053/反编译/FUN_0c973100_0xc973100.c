// FUN_0c973100 @ 0xc973100  (thumb)

int FUN_0c973100(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  FUN_0ca4ef40(6,0,0x2ccee574);
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2ccee1c8,0x5bd,0);
LAB_0c9732ee:
    FUN_0ca4ef40(0,0,0x2ccee634);
  }
  else {
    unaff_r4 = (undefined4 *)FUN_0ca58054(0x2738);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(0x2903,0,0x2ccee598,0x2ce0ecbc);
      return -0xc;
    }
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    *(undefined1 *)(unaff_r4 + 0x1b) = 1;
    unaff_r4[100] = param_2;
    *(undefined1 *)(unaff_r4 + 0x37) = 3;
    unaff_r6 = (undefined4 *)0x2011c1d0;
    unaff_r4[0xe] = 0x2b;
    unaff_r4[0xf] = 0x50;
    unaff_r4[0x1c] = 0x2b;
    unaff_r4[0x1d] = 0x50;
    unaff_r4[0x2a] = 0x2b;
    unaff_r4[0x2b] = 0x50;
    unaff_r4[2] = 0x2ce0ed2c;
    unaff_r4[0x10] = 0x2ce0ed2c;
    unaff_r4[0x1e] = 0x2ce0ed2c;
    unaff_r4[0x2c] = 0x2ce0ed2c;
    unaff_r4[0x3a] = 0x2ce0ed2c;
    unaff_r4[0x38] = 0x2b;
    unaff_r4[0xc] = 10000;
    unaff_r4[0x1a] = 10000;
    unaff_r4[0x28] = 10000;
    unaff_r4[0x36] = 10000;
    *(undefined8 *)(unaff_r4 + 10) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x18) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x26) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x34) = 0x927c000009c40;
    puRam2011c1d0 = unaff_r4;
    unaff_r4[9] = unaff_r4;
    *unaff_r4 = 0x2b;
    unaff_r4[1] = 0x50;
    unaff_r4[0x17] = unaff_r4;
    unaff_r4[0x25] = unaff_r4;
    unaff_r4[0x33] = unaff_r4;
    *(undefined1 *)(unaff_r4 + 0x29) = 2;
    unaff_r4[0x39] = 0x50;
    unaff_r4[0x46] = 0x2b;
    unaff_r4[0x47] = 0x50;
    unaff_r4[0x48] = 0x2ce0ed2c;
    unaff_r4[0x44] = 10000;
    unaff_r4[0x52] = 10000;
    *(undefined8 *)(unaff_r4 + 0x42) = 0x927c000009c40;
    *(undefined8 *)(unaff_r4 + 0x50) = 0x927c000009c40;
    *(undefined1 *)(unaff_r4 + 0x45) = 4;
    *(undefined1 *)(unaff_r4 + 0x53) = 5;
    unaff_r4[0x41] = unaff_r4;
    unaff_r4[0x4f] = unaff_r4;
    iVar1 = FUN_0c9779e8();
    FUN_0ca4ef40(0,0,0x2ccee5bc,iVar1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c976cf4();
      if (iVar1 == 0x1000000) {
        iVar1 = FUN_0c977a94(0x2ce0edb8,uRam2ce0edb6);
        FUN_0ca4ef40(0,0,0x2ccee614,iVar1);
        if (iVar1 != 0) goto LAB_0c9732ee;
        puVar2 = *(undefined4 **)(unaff_r4[100] + 0x18);
        iVar1 = (**(code **)*puVar2)(puVar2,*(undefined1 *)(unaff_r4[100] + 4),2);
        if (iVar1 < 0) {
          FUN_0ca4ef40(0x2903,0,0x2ccee64c,0x2ce0ecbc,iVar1);
          goto LAB_0c973212;
        }
        piVar3 = *(int **)(unaff_r4[100] + 0x18);
        iVar1 = (**(code **)(*piVar3 + 0x14))
                          (piVar3,*(undefined1 *)(unaff_r4[100] + 4),0xc972589,unaff_r4);
        if (iVar1 != 0) {
          piVar3 = *(int **)(unaff_r4[100] + 0x18);
          iVar1 = (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(unaff_r4[100] + 4),2,0);
          if (iVar1 < 0) {
            FUN_0ca4ef40(0x2903,0,0x2ccee68c,0x2ce0ecbc,iVar1);
          }
          else {
            uVar4 = 0;
            puVar2 = unaff_r4;
            while( true ) {
              iVar5 = uVar4 + param_1 * 6;
              iVar1 = FUN_0c9f6534(puVar2,iVar5);
              if (iVar1 < 0) break;
              uVar4 = uVar4 + 1;
              puVar2 = puVar2 + 0xe;
              if (uVar4 == 6) {
                FUN_0ca4ef40(3,0,0x2ccee6e0);
                return iVar1;
              }
            }
            FUN_0ca4ef40(0x2903,0,0x2ccee6ac,0x2ce0ecbc,iVar5,iVar1);
            if ((uVar4 & 0xff) != 0) {
              uVar4 = (uVar4 & 0xff) - 1;
              iVar5 = param_1 * 6 + (uVar4 & 0xff);
              puVar2 = unaff_r4 + (uVar4 & 0xff) * 0xe;
              do {
                FUN_0c9f660c(puVar2,iVar5);
                bVar6 = puVar2 != unaff_r4;
                iVar5 = iVar5 + -1;
                puVar2 = puVar2 + -0xe;
              } while (bVar6);
            }
          }
          (**(code **)(**(int **)(unaff_r4[100] + 0x18) + 0x18))
                    (*(int **)(unaff_r4[100] + 0x18),0xc972589);
          goto LAB_0c973212;
        }
        FUN_0ca4ef40(0x2903,0,0x2ccee670,0x2ce0ecbc,0xfffffffb);
      }
      else {
        FUN_0ca4ef40(0,0,0x2ccee5fc);
      }
    }
    else {
      FUN_0ca4ef40(0,0,0x2ccee5dc);
    }
  }
  iVar1 = -5;
LAB_0c973212:
  FUN_0ca57f88(unaff_r4);
  *unaff_r6 = 0;
  return iVar1;
}



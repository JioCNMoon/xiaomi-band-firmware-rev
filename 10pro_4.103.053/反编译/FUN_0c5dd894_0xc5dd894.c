// FUN_0c5dd894 @ 0xc5dd894  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c56164e) */
/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c56169a) */

void FUN_0c5dd894(int param_1,int param_2,float param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  iVar7 = iRam2cdbc564;
  if (param_2 == 0x2cd80e50) {
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x2c) = cVar1;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0x2e) == '\x02') {
        FUN_0ca4ef40(6,0,0x2cc3d720,0x2cc3d6e0);
        if (*(char *)(param_1 + 0x2e) == '\x02') {
          FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
          if (*(char *)(param_1 + 0x2d) != '\0') {
            FUN_0c54f0fc(param_1,iRam2cdbc564,0x32,0);
            *(undefined1 *)(param_1 + 0x2d) = 0;
          }
          FUN_0ca4ef40(6,0,0x2cc3d730,0x2cc3d6e0);
          *(undefined1 *)(param_1 + 0x2e) = 1;
        }
        fVar6 = (float)FUN_0ca9dc2c(*(undefined4 *)(iRam201406f8 + 0x40a),
                                    *(undefined4 *)(iRam201406f8 + 0x40e));
        FUN_0ca9de44(fVar6 + 6.1e+07);
        FUN_0cb01400();
        puVar4 = puRam201406f4;
        *puRam201406f4 = 0;
        *(undefined1 *)(puVar4 + 1) = 0;
        FUN_0ca46ac0(0x20104230,0x100,0x2ce1afc2);
        uStack_28 = 0x2ce1afbf;
        FUN_0ca4ef40(6,0,0x2cc2fe38,0x2cc2fe30);
        return;
      }
    }
    else if (*(char *)(param_1 + 0x2e) == '\x01') {
      FUN_0ca4ef40(6,0,0x2cc3d704,0x2cc3d6e0);
      if (*(char *)(param_1 + 0x2c) == '\0') {
        *(undefined1 *)(param_1 + 0x2e) = 1;
      }
      else if (*(byte *)(param_1 + 0x2e) < 2) {
        uVar5 = FUN_0cb01af0();
        FUN_0cb01af8(0xc5dd7a9);
        FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
        FUN_0ca4ef40(6,0,0x2cc3d714,0x2cc3d6e0,uVar5);
        *(undefined1 *)(param_1 + 0x2e) = 2;
      }
    }
  }
  else if (param_2 == 0x2cd93e0c) {
    fStack_3c = (float)param_4[2];
    fStack_38 = (float)param_4[3];
    fStack_34 = (float)param_4[4];
    fStack_58 = 0.0;
    fStack_54 = 0.0;
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    fStack_5c = 0.0;
    fStack_50 = 0.0;
    fStack_44 = 0.0;
    FUN_0ca61a5c(1,&fStack_50);
    iVar7 = (int)fStack_4c +
            (((((int)fStack_4c << 5 | (uint)fStack_50 >> 0x1b) - (int)fStack_4c) -
             (uint)((uint)((int)fStack_50 * 0x20) < (uint)fStack_50)) * 0x200 |
            (uint)((int)fStack_50 * 0x1f) >> 0x17) +
            (uint)CARRY4((int)fStack_50 * 0x3e00,(uint)fStack_50);
    uVar2 = (int)fStack_48 / 1000;
    fStack_30 = (float)((int)fStack_50 * 1000000 + uVar2);
    fStack_2c = (float)((int)fStack_4c +
                        (((iVar7 * 0x40 | (uint)((int)fStack_50 * 0x3e01) >> 0x1a) - iVar7) -
                        (uint)((uint)((int)fStack_50 * 0xf8040) < (uint)((int)fStack_50 * 0x3e01)))
                        + (uint)CARRY4((int)fStack_50 * 999999,(uint)fStack_50) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4((int)fStack_50 * 1000000,uVar2));
    iVar7 = FUN_0cb01544(&fStack_5c,&fStack_3c);
    fStack_50 = 0.0;
    fStack_4c = 0.0;
    fStack_48 = 0.0;
    fStack_44 = 0.0;
    FUN_0ca61a5c(1,&fStack_50);
    uVar3 = (int)fStack_48 / 1000000;
    uVar2 = (int)fStack_50 * 0x7d;
    iVar8 = (int)fStack_4c +
            (((((int)fStack_4c << 5 | (uint)fStack_50 >> 0x1b) - (int)fStack_4c) -
             (uint)((uint)((int)fStack_50 * 0x20) < (uint)fStack_50)) * 4 |
            (uint)((int)fStack_50 * 0x1f) >> 0x1e) +
            (uint)CARRY4((int)fStack_50 * 0x7c,(uint)fStack_50);
    uVar10 = (int)fStack_50 * 1000;
    FUN_0ca9d35c(fStack_34);
    FUN_0ca9d35c(fStack_38);
    FUN_0ca9d35c(fStack_3c);
    uVar11 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3d740,fStack_2c,uVar10 + uVar3,
                 (iVar8 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar10,uVar3),
                 fStack_30,fStack_2c,uVar11);
    if (iVar7 == 0x67) {
      if ((*(char *)(param_1 + 0x2d) == '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
        FUN_0c54f0a8(param_1,iRam2cdbc564,0x32,200000,0);
        *(undefined1 *)(param_1 + 0x2d) = 1;
      }
    }
    else if ((iVar7 == 0x68) && (*(char *)(param_1 + 0x2d) != '\0')) {
      FUN_0c54f0fc(param_1,iRam2cdbc564,0x32,0);
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
  }
  else if ((iRam2cdbc564 == param_2) && (param_3 == 0.0)) {
    fStack_5c = param_3;
    fStack_58 = param_3;
    fStack_54 = param_3;
    fStack_50 = param_3;
    fStack_4c = param_3;
    fStack_48 = param_3;
    fStack_44 = param_3;
    fStack_3c = param_3;
    fStack_38 = param_3;
    fStack_34 = param_3;
    fStack_30 = param_3;
    fStack_2c = param_3;
    FUN_0ca61a5c(1,&fStack_50);
    fStack_5c = (float)(uint)param_4[2];
    iVar8 = (int)fStack_4c +
            (((((int)fStack_4c << 5 | (uint)fStack_50 >> 0x1b) - (int)fStack_4c) -
             (uint)((uint)((int)fStack_50 * 0x20) < (uint)fStack_50)) * 0x200 |
            (uint)((int)fStack_50 * 0x1f) >> 0x17) +
            (uint)CARRY4((int)fStack_50 * 0x3e00,(uint)fStack_50);
    uVar2 = (int)fStack_48 / 1000;
    fStack_58 = (float)((int)fStack_50 * 1000000 + uVar2);
    fStack_54 = (float)((int)fStack_4c +
                        (((iVar8 * 0x40 | (uint)((int)fStack_50 * 0x3e01) >> 0x1a) - iVar8) -
                        (uint)((uint)((int)fStack_50 * 0xf8040) < (uint)((int)fStack_50 * 0x3e01)))
                        + (uint)CARRY4((int)fStack_50 * 999999,(uint)fStack_50) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4((int)fStack_50 * 1000000,uVar2));
    iVar8 = FUN_0cb01544(&fStack_5c,&fStack_3c);
    fStack_50 = param_3;
    fStack_4c = param_3;
    fStack_48 = param_3;
    fStack_44 = param_3;
    FUN_0ca61a5c(1,&fStack_50);
    uVar3 = (int)fStack_48 / 1000000;
    uVar2 = (int)fStack_50 * 0x7d;
    iVar9 = (int)fStack_4c +
            (((((int)fStack_4c << 5 | (uint)fStack_50 >> 0x1b) - (int)fStack_4c) -
             (uint)((uint)((int)fStack_50 * 0x20) < (uint)fStack_50)) * 4 |
            (uint)((int)fStack_50 * 0x1f) >> 0x1e) +
            (uint)CARRY4((int)fStack_50 * 0x7c,(uint)fStack_50);
    uVar10 = (int)fStack_50 * 1000;
    FUN_0ca9d35c(fStack_5c);
    uVar11 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0c5a24ac(param_1,0,0x2cc3d740,fStack_54,uVar10 + uVar3,
                 (iVar9 * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar10,uVar3),
                 fStack_58,fStack_54,uVar11);
    if (iVar8 == 0x67) {
      if ((*(char *)(param_1 + 0x2d) == '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
        FUN_0c54f0a8(param_1,iVar7,0x32,200000,0);
        *(undefined1 *)(param_1 + 0x2d) = 1;
      }
    }
    else if ((iVar8 == 0x68) && (*(char *)(param_1 + 0x2d) != '\0')) {
      FUN_0c54f0fc(param_1,iVar7,0x32,0);
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
  }
  return;
}



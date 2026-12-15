// FUN_0caacd60 @ 0xcaacd60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int * FUN_0caacd60(int *param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  code *extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int iVar10;
  undefined4 *unaff_r6;
  uint uVar11;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_1[6] == 0) {
    return param_1;
  }
  iVar6 = FUN_0caaf2b4(0x2cd062ec);
  if (iVar6 != 0) {
    iVar10 = 0;
    for (iVar6 = *(int *)(param_1[5] + 4); param_1[5] != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
      iVar10 = iVar10 + 1;
    }
    FUN_0c1e805c(0x2cd0661c,(char)param_1[4],*(undefined1 *)((int)param_1 + 0x11),
                 *(undefined2 *)(param_1[6] + 0xe),*(undefined2 *)(param_1[6] + 0xc),iVar10);
  }
  FUN_0caac9b8(param_1[6],0xffffffff);
  if (param_1[6] == 0) {
    if (param_1 != (int *)0x0) {
      FUN_0c1e80b8(param_1[1]);
      piVar2 = (int *)((int *)param_1[5])[1];
      if ((int *)param_1[5] != piVar2) {
        iVar6 = *piVar2;
        *(int *)piVar2[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        FUN_0c1e80ec(param_1[1]);
        switch((char)piVar2[2]) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar7 = 0xffc;
          uVar8 = 0x3b2;
          break;
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\a':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
        case '\f':
          uVar7 = 0xffa;
          uVar8 = 0x3b0;
          break;
        default:
          uVar7 = 0x1000;
          uVar8 = 0x3b6;
        }
        if ((*param_1 != 0) && (*(char *)(*param_1 + 0x12) != '\0')) {
          uVar7 = uVar8;
        }
        uVar8 = piVar2[7] + piVar2[4] + 4 + piVar2[6];
        uVar11 = uVar8 / uVar7;
        if (uVar8 != uVar7 * uVar11) {
          uVar11 = uVar11 + 1;
        }
        puVar4 = (undefined4 *)FUN_0c914f04(1,0x30);
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = puVar4;
          if (puVar4 != puRam2013af74) {
LAB_0caacc36:
            *(undefined2 *)((int)puVar5 + 0xe) = 1;
            *(undefined2 *)(puVar5 + 4) = 1;
            puVar5[5] = 0;
            puVar5[7] = 0xffffffff;
            puVar5[2] = param_1;
            puVar5[10] = piVar2;
            *(short *)(puVar5 + 3) = (short)uVar11;
            puRam2013af74 = puVar5;
            uVar3 = FUN_0c1e8138();
            puVar5[8] = uVar3;
            uVar7 = FUN_0caaf2b4(0x2cd062ec);
            if (3 < uVar7) {
              FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar2[7],uVar11,puVar5);
            }
            if (puVar5[10] != 0) {
              FUN_0caac914();
            }
            uVar3 = FUN_0caac59c();
            *puVar5 = 0xffffffff;
            puVar5[1] = uVar3;
            FUN_0caac5c0(puVar5);
            param_1[6] = (int)puVar5;
            *(undefined1 *)((int)param_1 + 0x11) = 0;
            if (param_1[3] != 0) {
              FUN_0c1e73e0(param_1[3],30000,param_1);
            }
            piVar2 = (int *)FUN_0c1e816c((char)piVar2[2],piVar2[3],piVar2[4],puVar5[1],&UNK_0caad2ad
                                        );
            return piVar2;
          }
          puVar5 = (undefined4 *)FUN_0c914f04(1,0x30);
          FUN_0c914ef4(puVar4);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0caacc36;
        }
        iVar6 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar6 != 0) {
          FUN_0c1e805c(0x2cd065b0,0x2ce46190);
        }
        FUN_0c1e80b8(param_1[1]);
        iVar10 = param_1[5];
        iVar6 = *(int *)(iVar10 + 4);
        *piVar2 = iVar10;
        piVar2[1] = iVar6;
        **(undefined4 **)(iVar10 + 4) = piVar2;
        *(int **)(iVar10 + 4) = piVar2;
        puVar4 = (undefined4 *)param_1[1];
        if (puVar4 == (undefined4 *)0x0) {
          piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4);
          return piVar2;
        }
        if (puVar4 == (undefined4 *)0x0) {
          uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
          *(undefined2 *)(unaff_r4 + 2) = uVar1;
          if (extraout_r1 != (code *)0x0) {
            if (cRam0000000b == '\0') {
              FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar10,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                           unaff_r6[3]);
              if (cRam0000000b == '\0') {
                (*extraout_r1)();
                cRam0000000b = '\x01';
              }
              FUN_0ca458a8(0xf);
            }
            return (int *)0x0;
          }
          return (int *)0x16;
        }
        if ((puVar4[2] & 0x7fffffff) == 0x7fffffff) {
          return (int *)0x1;
        }
        uVar7 = puVar4[2] & 0x7fffffff;
        if (uVar7 == 0x7fffffff) {
          uVar7 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
          return (int *)0x1;
        }
        if (puVar4 == (undefined4 *)0x0) {
          puVar5 = puVar4;
          puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
          puVar5[0x12] = *puVar4;
        }
        else {
          if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
          goto LAB_0ca456b8;
          puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
          puVar9 = (undefined4 *)puVar5[0x12];
          if (puVar9 == (undefined4 *)0x0) {
LAB_0ca456a6:
            puVar5 = (undefined4 *)0x0;
            puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
          }
          else {
            if (puVar9 == puVar4) goto LAB_0ca456ce;
            do {
              puVar5 = puVar9;
              puVar9 = (undefined4 *)*puVar5;
              if (puVar9 == (undefined4 *)0x0) goto LAB_0ca456a6;
            } while (puVar4 != puVar9);
          }
          *puVar5 = *puVar4;
        }
        *puVar4 = 0;
LAB_0ca456b8:
        iVar6 = FUN_0ca42720(puVar4 + 2);
        return (int *)-iVar6;
      }
      FUN_0c1e80ec(param_1[1]);
      FUN_0cab4460(*(undefined2 *)(*param_1 + 0xe),0x2cd063c8);
    }
    piVar2 = (int *)FUN_0caaf2b4(0x2cd062ec);
    if (piVar2 < (int *)0x4) {
      return piVar2;
    }
    uVar3 = 0x2cd0657c;
    goto code_r0x0c1e805c;
  }
  uVar7 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar7) {
    for (iVar6 = *(int *)(param_1[5] + 4); param_1[5] != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
    }
    FUN_0c1e805c(0x2cd06674,0x2ce46190);
  }
  iVar6 = *(int *)(param_1[6] + 0x28);
  if (iVar6 == 0) {
    return (int *)0x0;
  }
  uVar7 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar7 < 5) {
    if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar3 = *(undefined4 *)(iVar6 + 0xc);
    uVar7 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar7) {
      FUN_0c1e8080(0x2cc3c42c,uVar3);
    }
    uVar7 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar7 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar6 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    piVar2 = (int *)FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar6 + 8));
    if (*(int *)(iVar6 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar6 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar3 = *(undefined4 *)(iVar6 + 0x14);
    uVar7 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar7 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar3);
    piVar2 = (int *)FUN_0caaf2b4(0x2cd062ec);
  }
  if (piVar2 < (int *)0x5) {
    return piVar2;
  }
  uVar3 = 0x2cd06400;
code_r0x0c1e805c:
  piVar2 = (int *)FUN_0ca4ef74(6,uVar3);
  return piVar2;
}



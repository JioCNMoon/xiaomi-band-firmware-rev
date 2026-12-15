// FUN_0c99debc @ 0xc99debc  (thumb)

uint FUN_0c99debc(int param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  char cVar8;
  int *piVar9;
  char *pcVar10;
  char cStack_ac;
  char cStack_ab;
  undefined2 auStack_20 [4];
  code *pcStack_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  if (param_1 == 10) {
    cStack_ac = *param_2;
    uVar4 = (*pcRam2011e77c)(10,&cStack_ac);
    return uVar4;
  }
  uVar4 = param_1 - 0x5000U & 0xffff;
  if (0x16 < uVar4) {
    return uVar4;
  }
  switch(param_1) {
  case 0x5000:
    if (*param_2 == '\0') {
      pcVar7 = (code *)(uint)bRam200ec1e0;
      if ((((code *)(uint)bRam200ec1e0 != (code *)0x0) &&
          (pcVar7 = pcRam2011e7b0, pcRam2011e7b0 != (code *)0x0)) &&
         (uVar4 = (*pcRam2011e7b0)(), uVar4 != 0)) {
        bRam200ec1e0 = (byte)uVar4;
      }
      cVar8 = '\x01';
      pcVar10 = (char *)0x200ec2a0;
      pcStack_18 = pcVar7;
      do {
        pcVar10 = pcVar10 + 1;
        if (*pcVar10 != '\0') {
          pcVar7 = (code *)**(undefined4 **)((int)pcVar10 * 4 + -0x602c47fc);
          if (pcVar7 == (code *)0x0) {
            uVar4 = FUN_0c9a7a50(cVar8);
          }
          else {
            uVar4 = (*pcVar7)();
          }
        }
        cVar8 = cVar8 + '\x01';
      } while (cVar8 != '\a');
      return uVar4;
    }
    uVar4 = uRam2011e778 << 0x1a;
    if ((int)uVar4 < 0) {
      uRam2011e778 = uRam2011e778 & 0xffffffde;
      cStack_ac = *param_2;
      uVar4 = (*pcRam2011e77c)(0,&cStack_ac);
    }
    break;
  case 0x5001:
    FUN_0c9a7ba4(1);
    uRam2011e778 = uRam2011e778 & 0xfffffbde;
    cStack_ac = '\x01';
    goto code_r0x0c99df5a;
  case 0x5003:
    if ((*param_2 == '\0') &&
       (piVar5 = (int *)FUN_0c99c990(*(short *)(param_2 + 2) + 6), piVar5 != (int *)0x0)) {
      *(undefined1 *)piVar5 = 0;
      *(undefined2 *)((int)piVar5 + 2) = *(undefined2 *)(param_2 + 2);
      func_0x0cbbb388(piVar5 + 1,*(undefined4 *)(param_2 + 4));
      (*pcRam2011e77c)(3,piVar5);
      if (piVar5 == (int *)0x0) {
        uVar4 = 0xffff;
      }
      else {
        piVar9 = piVar5 + -2;
        piVar6 = piVar5;
        if ((-1 < (int)piVar5 << 0x1f) && (*(byte *)(piVar5 + -1) < 4)) {
          piVar6 = (int *)((uint)*(ushort *)((uint)*(byte *)(piVar5 + -1) * 0x10 + 0x2011e560) +
                          (int)piVar5);
        }
        if (((int)piVar6 << 0x1f < 0) || (*piVar6 != -0x22452246)) {
          uVar4 = 0xffff;
        }
        else if (*(char *)((int)piVar5 + -3) == '\x01') {
          if (*(byte *)(piVar5 + -1) < 4) {
            FUN_0c99d024();
            uVar4 = (uint)*(byte *)(piVar5 + -1);
            puVar3 = *(undefined4 **)(uVar4 * 0x10 + 0x2011e55c);
            if (puVar3 == (undefined4 *)0x0) {
              *(int **)(uVar4 * 0x10 + 0x2011e558) = piVar9;
            }
            else {
              *puVar3 = piVar9;
            }
            *(int **)(uVar4 * 0x10 + 0x2011e55c) = piVar9;
            iVar2 = (uVar4 + 2) * 0x10;
            piVar5[-2] = 0;
            *(undefined1 *)((int)piVar5 + -3) = 0;
            sVar1 = *(short *)(iVar2 + 0x2011e544);
            if (sVar1 != 0) {
              *(short *)(iVar2 + 0x2011e544) = sVar1 + -1;
            }
            if (iRam2011e540 != 0) {
              iVar2 = FUN_0ca46318();
              if (iVar2 == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0xf6;
              }
              return uVar4;
            }
            return 1;
          }
          uVar4 = 0xfffd;
        }
        else {
          uVar4 = 0xfffc;
        }
      }
      return uVar4;
    }
    cStack_ac = '\x03';
    uVar4 = (*pcRam2011e77c)(3,&cStack_ac);
    break;
  case 0x5004:
  case 0x5005:
  case 0x5006:
  case 0x5008:
  case 0x500a:
  case 0x5014:
  case 0x5015:
  case 0x5016:
    goto code_r0x0c99df0e;
  case 0x5007:
    cStack_ab = param_2[1];
    cStack_ac = '\0';
    uVar4 = (*pcRam2011e77c)(5,&cStack_ac);
    break;
  case 0x5009:
    param_1 = 0x5009;
code_r0x0c99df0e:
    uVar4 = param_1 - 0x5004;
    switch(param_1) {
    case 0x5004:
      auStack_20[0] = 0x20c;
      if (2 < bRam2011eb44) {
        return uVar4;
      }
      pcVar7 = (code *)&UNK_0c9a0439;
      goto code_r0x0c9a1d12;
    case 0x5005:
      auStack_20[0] = 0x20d;
      if (2 < bRam2011eb44) {
        return uVar4;
      }
      pcVar7 = (code *)&UNK_0c9a0561;
      goto code_r0x0c9a1d12;
    case 0x5006:
      auStack_20[0] = 0x20e;
      pcVar7 = (code *)&UNK_0c9a1255;
      break;
    default:
      goto code_r0x0c9a1d16;
    case 0x5008:
      auStack_20[0] = 0x214;
      pcVar7 = (code *)&UNK_0c9a091d;
      break;
    case 0x5009:
      auStack_20[0] = 0x215;
      pcVar7 = (code *)&UNK_0c9a0969;
      break;
    case 0x500a:
      auStack_20[0] = 0x216;
      pcVar7 = (code *)&UNK_0c9a08a9;
      _uStack_14 = CONCAT31(uStack_13,1);
      break;
    case 0x5014:
      auStack_20[0] = 0x211;
      pcVar7 = (code *)&UNK_0c9a0841;
      break;
    case 0x5015:
      auStack_20[0] = 0x210;
      pcVar7 = (code *)&UNK_0c9a07f9;
      break;
    case 0x5016:
      auStack_20[0] = 0x20f;
      pcVar7 = (code *)&UNK_0c9a086d;
    }
    if (bRam2011eb44 - 1 < 2) {
code_r0x0c9a1d12:
      pcStack_18 = (code *)param_2;
      uVar4 = (*pcVar7)(auStack_20);
    }
code_r0x0c9a1d16:
    return uVar4;
  case 0x500d:
    cStack_ac = *param_2;
    if (cStack_ac == -0x1c) {
      uVar4 = (*pcRam2011e77c)(8,&cStack_ac);
    }
    else if (cStack_ac == -0x16) {
      uVar4 = (*pcRam2011e77c)(0xb,&cStack_ac);
    }
    else if ((cStack_ac == '!') || (cStack_ac == '#')) goto code_r0x0c99df5a;
    break;
  case 0x500f:
    cStack_ac = *param_2;
    if (cStack_ac == '\x03') {
      uVar4 = (*pcRam2011e77c)(6,&cStack_ac);
    }
    break;
  case 0x5010:
    cStack_ac = '\a';
code_r0x0c99df5a:
                    /* WARNING: Could not recover jumptable at 0x0c99df62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*pcRam2011e77c)(cStack_ac,0);
    return uVar4;
  }
  return uVar4;
}



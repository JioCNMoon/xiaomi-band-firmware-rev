// FUN_0c19d524 @ 0xc19d524  (thumb)

void FUN_0c19d524(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  piVar8 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar7 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
      goto joined_r0x0c19d57c;
    }
    if (param_2 == -0xf4628) {
      piVar7 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto joined_r0x0c19d57c;
    }
    if ((char)((int *)*piVar8)[2] != '\x16') {
      iVar3 = *(int *)*piVar8;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        piVar7 = (int *)(iVar3 + (-0xf4628 - param_2) * 0x10);
        goto joined_r0x0c19d57c;
      }
    }
  }
  else {
    piVar7 = (int *)(*piVar8 + param_2 * 0x10);
    if (piVar7 < *(int **)(param_1 + 0xc)) goto joined_r0x0c19d57c;
  }
  piVar7 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
joined_r0x0c19d57c:
  if (param_3 < 1) {
    if (-0xf4628 < param_3) {
      iVar3 = piVar7[1];
      piVar8 = (int *)(*(int *)(param_1 + 0xc) + param_3 * 0x10);
      *piVar8 = *piVar7;
      piVar8[1] = iVar3;
      *(char *)(piVar8 + 2) = (char)piVar7[2];
      return;
    }
    if (param_3 == -0xf4628) {
      iVar5 = *(int *)(param_1 + 0x10);
      iVar3 = piVar7[1];
      *(int *)(iVar5 + 0x28) = *piVar7;
      *(int *)(iVar5 + 0x2c) = iVar3;
      *(char *)(iVar5 + 0x30) = (char)piVar7[2];
    }
    else {
      if (((char)((int *)*piVar8)[2] == '\x16') ||
         (iVar3 = *(int *)*piVar8, (int)(uint)*(byte *)(iVar3 + 6) < -0xf4628 - param_3)) {
        iVar3 = *(int *)(param_1 + 0x10);
        iVar5 = piVar7[1];
        *(int *)(iVar3 + 0x38) = *piVar7;
        *(int *)(iVar3 + 0x3c) = iVar5;
        bVar6 = *(byte *)(piVar7 + 2);
        *(byte *)(iVar3 + 0x40) = bVar6;
      }
      else {
        iVar3 = iVar3 + (-0xf4629 - param_3) * 0x10;
        *(undefined8 *)(iVar3 + 0x10) = *(undefined8 *)piVar7;
        bVar6 = *(byte *)(piVar7 + 2);
        *(byte *)(iVar3 + 0x18) = bVar6;
      }
      if ((((int)((uint)bVar6 << 0x19) < 0) &&
          (iVar3 = *(int *)**(undefined4 **)(param_1 + 0x14),
          (int)((uint)*(byte *)(iVar3 + 5) << 0x1a) < 0)) &&
         (iVar5 = *piVar7, (*(byte *)(iVar5 + 5) & 0x18) != 0)) {
        iVar2 = *(int *)(param_1 + 0x10);
        if (2 < *(byte *)(iVar2 + 0x4d)) {
          *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) & 0xc0 | *(byte *)(iVar2 + 0x4c) & 0x18;
          return;
        }
        bVar6 = *(byte *)(iVar5 + 5);
        iVar9 = iVar5;
code_r0x0c1aa3ae:
        bVar6 = bVar6 & 0xe7;
        *(byte *)(iVar9 + 5) = bVar6;
        switch(*(undefined1 *)(iVar9 + 4)) {
        case 5:
        case 6:
        case 8:
        case 10:
        case 0x26:
          switch(*(undefined1 *)(iVar9 + 4)) {
          case 5:
            puVar4 = (undefined4 *)(iVar9 + 0x1c);
            break;
          case 6:
          case 0x26:
            puVar4 = (undefined4 *)(iVar9 + 8);
            break;
          case 7:
code_r0x0c1aa478:
            puVar4 = (undefined4 *)(iVar9 + 0x10);
            break;
          case 8:
            puVar4 = (undefined4 *)(iVar9 + 0x28);
            break;
          default:
            uRam00000000 = *(undefined4 *)(iVar2 + 100);
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc1aa4aa);
            (*pcVar1)();
          case 10:
            puVar4 = (undefined4 *)(iVar9 + 0x50);
          }
          *puVar4 = *(undefined4 *)(iVar2 + 100);
          *(int *)(iVar2 + 100) = iVar9;
          if ((*(byte *)(iVar3 + 5) & 6) == 0) {
            return;
          }
          goto code_r0x0c1aa414;
        case 7:
          if (*(short *)(iVar9 + 6) != 0) goto code_r0x0c1aa478;
          if ((*(int *)(iVar9 + 0xc) != 0) && ((*(byte *)(*(int *)(iVar9 + 0xc) + 5) & 0x18) != 0))
          {
            FUN_0c1a8a44();
            bVar6 = *(byte *)(iVar9 + 5);
          }
        case 4:
        case 0x14:
          *(byte *)(iVar9 + 5) = bVar6 | 0x20;
          break;
        case 9:
          piVar8 = *(int **)(iVar9 + 8);
          bVar10 = piVar8 == (int *)(iVar9 + 0x10);
          if (bVar10) {
            bVar6 = bVar6 | 0x20;
          }
          if (bVar10) {
            *(byte *)(iVar9 + 5) = bVar6;
          }
          if ((int)((uint)*(byte *)(piVar8 + 2) << 0x19) < 0) goto code_r0x0c1aa46c;
        }
        goto LAB_0c1aa40c;
      }
    }
  }
  else {
    piVar8 = (int *)(*piVar8 + param_3 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar8) {
      iVar5 = *(int *)(param_1 + 0x10);
      iVar3 = piVar7[1];
      *(int *)(iVar5 + 0x38) = *piVar7;
      *(int *)(iVar5 + 0x3c) = iVar3;
      *(char *)(iVar5 + 0x40) = (char)piVar7[2];
      return;
    }
    iVar3 = piVar7[1];
    *piVar8 = *piVar7;
    piVar8[1] = iVar3;
    *(char *)(piVar8 + 2) = (char)piVar7[2];
  }
  return;
code_r0x0c1aa46c:
  iVar9 = *piVar8;
  bVar6 = *(byte *)(iVar9 + 5);
  if ((bVar6 & 0x18) == 0) {
LAB_0c1aa40c:
    if ((*(byte *)(iVar3 + 5) & 6) == 0) {
      return;
    }
code_r0x0c1aa414:
    *(byte *)(iVar5 + 5) = *(byte *)(iVar5 + 5) & 0xf8 | 2;
    return;
  }
  goto code_r0x0c1aa3ae;
}



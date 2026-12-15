// FUN_0c211df0 @ 0xc211df0  (thumb)

int FUN_0c211df0(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_4;
  if (param_4 < param_3) {
    do {
      uVar5 = (uint)*(byte *)(param_2 + param_4);
      bVar1 = *(byte *)(uVar5 * 4 + 0x2cd89ff0);
      if (uVar5 == 0xc0) {
        *param_5 = *(undefined4 *)(param_2 + param_4 + 1);
      }
      else {
        if (uVar5 == 0xb4) {
          iVar6 = *(int *)(param_2 + param_4 + 1);
          if ((-1 < iVar6) && (iVar6 < param_1[0x4b])) {
            iVar4 = iVar6 * 5;
            iVar3 = *(int *)(param_1[0x49] + iVar6 * 0x14);
            if (iVar3 < 0) goto LAB_0c211e72;
            if (iVar3 != 0) {
              return param_4;
            }
            iVar6 = *(int *)(param_1[0x49] + iVar6 * 0x14 + 0x10);
            if (iVar6 == 0) goto LAB_0c211e3e;
            FUN_0ca3dfe4(0x2cbe1774,0x795b,0,iVar6,iVar7);
          }
          goto LAB_0c211eec;
        }
        switch(*(undefined1 *)(uVar5 * 4 + 0x2cd89ff3)) {
        case 0x16:
        case 0x1c:
          while ((iVar6 = *(int *)(param_2 + param_4 + 1), -1 < iVar6 && (iVar6 < param_1[0x4b]))) {
            iVar4 = iVar6 * 5;
            iVar3 = *(int *)(param_1[0x49] + iVar6 * 0x14) + -1;
            *(int *)(param_1[0x49] + iVar6 * 0x14) = iVar3;
            if (-1 < iVar3) goto LAB_0c211e3e;
LAB_0c211e72:
            FUN_0ca3dfe4(0x2cbe1774,0x5550,0,iVar4,iVar7);
          }
          break;
        case 0x17:
        case 0x18:
        case 0x19:
code_r0x0c211e32:
          iVar6 = *(int *)(param_2 + param_4 + 1);
          iVar4 = *param_1;
          if (iVar6 < 0xd4) goto LAB_0c211e3e;
          goto code_r0x0c211ef8;
        case 0x1a:
        case 0x1b:
          iVar6 = *(int *)(param_2 + param_4 + 5);
          if ((-1 < iVar6) && (iVar6 < param_1[0x4b])) {
            iVar4 = iVar6 * 5;
            iVar3 = *(int *)(param_1[0x49] + iVar6 * 0x14) + -1;
            *(int *)(param_1[0x49] + iVar6 * 0x14) = iVar3;
            if (iVar3 < 0) goto LAB_0c211e72;
            goto code_r0x0c211e32;
          }
          break;
        default:
          goto LAB_0c211e3e;
        }
LAB_0c211eec:
        iVar4 = 0;
        FUN_0ca3dfe4(0x2cbe1774,0x554d);
code_r0x0c211ef8:
        piVar2 = *(int **)(*(int *)(*(int *)(iVar4 + 0x10) + 0x38) + iVar6 * 4);
        iVar6 = *piVar2 + -1;
        *piVar2 = iVar6;
        if (iVar6 < 1) {
          FUN_0c210220();
        }
      }
LAB_0c211e3e:
      param_4 = param_4 + (uint)bVar1;
    } while (param_4 < param_3);
  }
  return param_4;
}



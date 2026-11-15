// FUN_0c288c04 @ 0xc288c04  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c348ca4) overlaps instruction at (ram,0x0c348ca2)
    */

byte * FUN_0c288c04(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr9;
  float fVar12;
  
  if (param_1[3] < 2) {
    func_0x0c287a08();
  }
  iVar3 = 0;
  pbVar11 = (byte *)param_1[2];
  param_1[3] = 0;
  pbVar1 = (byte *)*param_1;
  if ((byte *)*param_1 < pbVar11) {
    do {
      pbVar7 = pbVar1 + 1;
      *param_1 = (int)pbVar7;
      uVar5 = (uint)*pbVar1;
      if ((uVar5 != 0x20) && (uVar5 != 9)) {
        if (0x1a < uVar5) {
          if (uVar5 != 0x3b) goto LAB_0c288ca4;
          iVar3 = 1;
          goto LAB_0c288c24;
        }
        switch(uVar5 - 10) {
        case 0:
        case 3:
          if (uVar5 - 10 == 0x10) {
            if (*(int *)pbVar11 == 1) {
              func_0x0c348a8c(param_1,param_2,0x10,1,param_4);
              func_0x0c14a59c(param_2,param_1 + 10,&UNK_0c407985,param_1,(uint)param_1[0x14] / 100);
            }
            else {
              if (*(int *)pbVar11 != 4) {
                return (byte *)0xffffffea;
              }
              func_0x0c348664(param_1,param_2);
              func_0x0c14a59c(param_2,param_1 + 0x26,&UNK_0c407ba1,param_1,(uint)param_1[0x30] / 100
                             );
            }
            pbVar11[0x60] = 0;
            goto code_r0x0c348c5c;
          }
          iVar3 = 1;
          pbVar7 = (byte *)0x0;
        case 0x10:
          pbVar11[0x60] = (byte)iVar3;
          param_1[0x56] = 0;
          param_1[0x57] = (int)pbVar7;
          iVar9 = *(int *)pbVar11;
          if (iVar9 == iVar3) goto code_r0x0c348eb6;
          if (iVar9 != 4) {
            return (byte *)0xffffffea;
          }
          func_0x0c348664(param_1);
          FUN_0c14a5d4(0,param_1 + 0x26);
          break;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
          goto code_r0x0c348ca4;
        default:
          goto LAB_0c288ca4;
        }
        goto code_r0x0c348c4a;
      }
      pbVar1 = pbVar7;
    } while (pbVar11 != pbVar7);
  }
  iVar3 = 3;
LAB_0c288c24:
  param_1[3] = iVar3;
  if (param_2 == (int *)0x0) {
    return (byte *)0x0;
  }
LAB_0c288c2c:
  pbVar1 = (byte *)0x0;
  iVar3 = 0;
LAB_0c288c30:
  *param_2 = iVar3;
  return pbVar1;
  do {
    switch(iVar3) {
    case 0:
      goto code_r0x0c348d34;
    case 1:
    case 4:
      goto code_r0x0c348d24;
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      goto code_r0x0c348ca4;
    case 0x11:
      param_1 = (int *)(iVar3 * 0x100);
      goto code_r0x0c348ca8;
    default:
LAB_0c288ca4:
      do {
        pbVar8 = pbVar7 + 1;
        if (pbVar11 <= pbVar7) {
          iVar3 = 3;
LAB_0c288cae:
          param_1[3] = iVar3;
          if (param_2 == (int *)0x0) {
            return pbVar1;
          }
LAB_0c288cb4:
          iVar3 = (*param_1 - (int)pbVar1) + -1;
          goto LAB_0c288c30;
        }
        *param_1 = (int)pbVar8;
        uVar5 = (uint)*pbVar7;
        iVar3 = uVar5 - 9;
        if (uVar5 == 0x20) {
          if (param_2 == (int *)0x0) {
            return pbVar1;
          }
          if (pbVar1 != (byte *)0x0) goto LAB_0c288cb4;
          goto LAB_0c288c2c;
        }
        pbVar7 = pbVar8;
        if (0x1a < uVar5) {
          if (uVar5 == 0x3b) {
            iVar3 = 1;
            goto LAB_0c288cae;
          }
          break;
        }
      } while (uVar5 < 9);
    }
  } while( true );
code_r0x0c348ca4:
  coprocessor_function2(1,5,2,in_cr2,in_cr3,in_cr9);
  goto code_r0x0c348ca8;
code_r0x0c348c4a:
  piVar2 = *(int **)((undefined1 *)param_1[0x54] + 0x14);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)param_1[0x54],2,6);
code_r0x0c348c5c:
  func_0x0c346c9c(param_1,0x58,&stack0xffffffec);
  if (((char)param_1[0x18] == '\0') && ((char)param_1[0x34] == '\0')) {
    if ((char)param_1[0x74] != '\0') {
      *(undefined1 *)(param_1 + 0x74) = 0;
      func_0x0c346f0c(param_1);
    }
    if (param_1[0x71] == 0) {
      func_0x0c346c9c(param_1,0x53,&stack0xfffffff0);
      func_0x0c34694c(param_1,0x55,&stack0xfffffff4);
      func_0x0c34694c(param_1,0x53,&stack0xfffffff0);
    }
    goto code_r0x0c348c96;
  }
code_r0x0c348d34:
  func_0x0c346c9c(param_1,0x53,&stack0xfffffff0);
  func_0x0c34694c(param_1,0x55,&stack0xfffffff4);
  func_0x0c34694c(param_1,0x53,&stack0xfffffff0);
  uVar6 = param_1[1];
  uVar10 = param_1[0x16];
  uVar4 = param_1[0x1d];
  uVar5 = uVar10;
  if (uVar6 < uVar10) {
    uVar5 = uVar6;
  }
  if (uVar6 < uVar10) {
    param_1[0x16] = uVar6;
  }
  uVar10 = param_1[0x32];
  *(undefined1 *)(param_1 + 0x74) = 1;
  uVar6 = uVar10;
  if (uVar4 < uVar10) {
    uVar6 = uVar4;
  }
  param_1[0x6f] = uVar5 + uVar6;
  iVar9 = param_1[0x73];
  if (uVar4 < uVar10) {
    param_1[0x32] = uVar4;
  }
  if (iVar9 != 0) goto code_r0x0c348daa;
  iVar3 = screen_init(0x800);
  param_1[0x73] = iVar3;
  if (iVar3 != 0) goto code_r0x0c348daa;
  func_0x0c124180(0x2cb6c8f0,0xba8,0);
code_r0x0c348eb6:
  func_0x0c348a8c(param_1,iVar9);
  FUN_0c14a5d4(0,param_1 + 10);
  goto code_r0x0c348c4a;
code_r0x0c348daa:
  func_0x0c34694c(param_1,0x46,&stack0xfffffff0);
  func_0x0c34694c(param_1,0x47,&stack0xfffffff4);
  fVar12 = (float)(uint)(param_1[0x15] + param_1[0x31]) * 1.3;
  uVar5 = (uint)(0.0 < fVar12) * (int)fVar12;
  param_1[0x70] = uVar5;
  func_0x0c14a59c(0,param_1 + 0x5a,&UNK_0c407965,param_1,uVar5 / 100);
code_r0x0c348c96:
  param_2 = (int *)&stack0xfffffff0;
  func_0x0c34694c(param_1,0x7e,&stack0xfffffff4);
  iVar3 = 0x49;
code_r0x0c348ca8:
  func_0x0c346c9c(param_1,iVar3,&stack0xfffffff4);
  func_0x0c34694c(param_1,0x48,param_2);
  func_0x0c34694c(param_1,0x49,&stack0xfffffff4);
  func_0x0c34694c(param_1,0x58,&stack0xffffffec);
  func_0x0c346c9c(param_1,0x7c,&stack0xfffffff4);
  func_0x0c34694c(param_1,0x7c,&stack0xfffffff4);
  func_0x0c135d0c(0x1c2);
  func_0x0c130d20(6,0x2cb6cf54);
  pbVar1 = (byte *)0x0;
code_r0x0c348d24:
  return pbVar1;
}



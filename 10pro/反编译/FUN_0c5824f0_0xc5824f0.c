// FUN_0c5824f0 @ 0xc5824f0  (thumb)

void FUN_0c5824f0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar5;
  
  uVar3 = unaff_r6 << 10;
code_r0x0c5824f4:
  uVar3 = uVar3 | 2;
  goto LAB_0c5824f8;
  do {
    switch(*param_4) {
    case 0:
      uVar3 = uVar3 | 1;
    default:
LAB_0c5824f8:
      param_4 = param_4 + 0xc;
      if (param_1 == param_4) {
        uVar4 = (((uVar3 & 1) + (uVar3 >> 3)) - ((int)(uVar3 << 0x1e) >> 0x1f)) -
                ((int)(uVar3 << 0x1d) >> 0x1f) & 0xff;
        if (uVar4 == 0) {
          uVar3 = 0xf;
          iVar5 = 3;
          uVar4 = 4;
        }
        else {
          iVar5 = uVar4 - 1;
        }
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[6] = 0;
        func_0x0c4c7c88();
        iVar1 = func_0x0c4c8608();
        iVar2 = func_0x0c4c9448();
        unaff_r7[0xb] = iVar2;
        func_0x0c4c8268(unaff_r7 + 0xb);
        unaff_r7[0x12] = 2;
        *unaff_r7 = 0x19190c06;
        iVar5 = (iVar1 - iVar5 * iVar2) / (int)uVar4;
        uVar4 = uVar3 & 1;
        unaff_r7[1] = 0xd190713;
        unaff_r7[2] = 0x7071805;
        if (uVar4 != 0) {
          *(undefined2 *)((int)unaff_r7 + 0x4d) = *(undefined2 *)unaff_r7;
          unaff_r7[7] = unaff_r7[3];
          unaff_r7[8] = unaff_r7[4];
          unaff_r7[10] = unaff_r7[4] + iVar5 + -1;
          uVar4 = iVar2 + iVar5;
          *(undefined1 *)((int)unaff_r7 + 0x4f) = *(undefined1 *)((int)unaff_r7 + 2);
          unaff_r7[9] = unaff_r7[5];
          func_0x0c4c8350();
        }
        if ((uVar3 & 2) != 0) {
          unaff_r7[8] = unaff_r7[4] + uVar4;
          unaff_r7[10] = unaff_r7[4] + uVar4 + iVar5 + -1;
          *(undefined2 *)((int)unaff_r7 + 0x4d) = *(undefined2 *)((int)unaff_r7 + 3);
          *(undefined1 *)((int)unaff_r7 + 0x4f) = *(undefined1 *)((int)unaff_r7 + 5);
          unaff_r7[7] = unaff_r7[3];
          unaff_r7[9] = unaff_r7[5];
          uVar4 = uVar4 + iVar2 + iVar5;
          func_0x0c4c8350();
        }
        if ((uVar3 & 4) != 0) {
          unaff_r7[8] = unaff_r7[4] + uVar4;
          unaff_r7[10] = unaff_r7[4] + uVar4 + iVar5 + -1;
          *(undefined2 *)((int)unaff_r7 + 0x4d) = *(undefined2 *)((int)unaff_r7 + 6);
          unaff_r7[7] = unaff_r7[3];
          *(undefined1 *)((int)unaff_r7 + 0x4f) = *(undefined1 *)(unaff_r7 + 2);
          uVar4 = uVar4 + iVar2 + iVar5;
          unaff_r7[9] = unaff_r7[5];
          func_0x0c4c8350();
        }
        if (uVar3 >> 3 != 0) {
          *(undefined2 *)((int)unaff_r7 + 0x4d) = *(undefined2 *)((int)unaff_r7 + 9);
          unaff_r7[7] = unaff_r7[3];
          unaff_r7[8] = unaff_r7[4] + uVar4;
          *(undefined1 *)((int)unaff_r7 + 0x4f) = *(undefined1 *)((int)unaff_r7 + 0xb);
          unaff_r7[10] = iVar5 + unaff_r7[4] + uVar4 + -1;
          unaff_r7[9] = unaff_r7[5];
          func_0x0c4c8350();
        }
        return;
      }
      break;
    case 1:
      uVar3 = uVar3 | 4;
      break;
    case 2:
      uVar3 = uVar3 | 8;
      break;
    case 3:
      goto code_r0x0c5824f4;
    }
  } while( true );
}



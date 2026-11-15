//  @ 0xc2d18a4  (thumb)

void FUN_0c2d18a4(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
  do {
    *(undefined1 *)(param_3 + unaff_r8 * 8) = param_2;
    *(undefined1 *)(unaff_r5[2] + unaff_r8 * 8 + 1) = *(undefined1 *)(param_4 + 0x37);
    unaff_r8 = unaff_r8 + 1;
LAB_0c2d187e:
    param_3 = unaff_r5[2];
    if ((int)(uint)*(ushort *)(unaff_r5 + 1) <= unaff_r8) {
      iVar2 = func_0x0c46ead4(*unaff_r5);
      if (iVar2 == 0) {
        uVar4 = 0x2c6df282;
      }
      else {
        uVar4 = 0x2c6df2ab;
      }
      func_0x0c06b0e8(6,uVar4);
LAB_0c2d182c:
      puVar5 = unaff_r5;
      unaff_r5 = puVar5 + 3;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
      if (*(int *)(unaff_r7 + 0x10) <= *(int *)(unaff_r7 + 0x14)) {
        if (unaff_r6 != 0) {
          func_0x0c070790(unaff_r6);
        }
        for (iVar2 = 0; iVar2 < *(int *)(unaff_r7 + 0x10); iVar2 = iVar2 + 1) {
          if (*unaff_r9 != 0) {
            func_0x0c070790();
            *unaff_r9 = 0;
          }
          if (unaff_r9[2] != 0) {
            func_0x0c070790();
            unaff_r9[2] = 0;
          }
          unaff_r9 = unaff_r9 + 3;
        }
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          func_0x0c070790(*(int *)(unaff_r7 + 0xc));
        }
        puVar5 = *(undefined4 **)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r4 + 200) = *(undefined4 *)(unaff_r7 + 8);
        for (iVar2 = 0; iVar2 < *(int *)(unaff_r7 + 8); iVar2 = iVar2 + 1) {
          func_0x0c06b0e8(6,0x2c6df2d3,0x2c6526b4,0x2c6e107a);
          uVar4 = *puVar5;
          iVar3 = func_0x0c066608(uVar4,0x2c6523ec,0x12);
          if (iVar3 == 0) {
            func_0x0c0669b4(unaff_r4 + 0x32,uVar4);
            uVar4 = 0x2c6df2fb;
          }
          else {
            iVar3 = func_0x0c066608(uVar4,0x2c6de720,0x1e);
            if ((iVar3 == 0) || (iVar3 = func_0x0c066608(uVar4,0x2c6de741,0x1e), iVar3 == 0)) {
              func_0x0c0669b4(unaff_r4 + 0x96,uVar4);
              uVar4 = 0x2c6df31d;
            }
            else {
              iVar3 = func_0x0c434c78(uVar4,0x2c653585);
              if (iVar3 == 0) {
                func_0x0c0669b4(unaff_r4 + 100,*puVar5);
                uVar4 = 0x2c6df33f;
              }
              else {
                func_0x0c0669b4();
                uVar4 = 0x2c6df361;
              }
            }
          }
          func_0x0c06b0e8(6,uVar4,0x2c6526b4,0x2c6e107a);
          puVar5 = puVar5 + 1;
        }
        iVar2 = func_0x0c42bf98();
        if (iVar2 < 0) {
          func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a);
          func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e107a);
        }
        func_0x0c4349c0(unaff_r7 + 0x1c,0,0x4c);
        func_0x0c4349c0(unaff_r7 + 0x68,0,0x150);
        *(undefined4 *)(unaff_r7 + 0x68) = 0x71605;
        *(undefined2 *)(unaff_r7 + 0x1c) = 0xd;
        func_0x0c4349f0(unaff_r7 + 0x70,unaff_r7 + 0x1c,0x4c);
        func_0x0c44f53e(unaff_r7 + 0x68);
        func_0x0c070790();
        return;
      }
      if (unaff_r6 != 0) {
        func_0x0c070790(unaff_r6);
      }
      unaff_r6 = FUN_0c2c942c(*(undefined4 *)(unaff_r7 + 0x14));
      if (unaff_r6 != 0) {
        uVar4 = func_0x0c06756c();
        unaff_r8 = 0;
        *unaff_r5 = uVar4;
        *(undefined2 *)(puVar5 + 4) = 0;
        iVar2 = FUN_0c2c8b1c(unaff_r6,unaff_r7 + 0x68);
        if (-1 < iVar2) break;
        goto LAB_0c2d1854;
      }
      uVar4 = 0x2c63b1de;
      goto LAB_0c2d1826;
    }
    param_2 = *(undefined1 *)(param_4 + 0x38);
    param_4 = param_4 + 2;
  } while( true );
  uVar1 = *(uint *)(unaff_r7 + 0x9c);
  if ((int)uVar1 < 1) goto LAB_0c2d182c;
  *(short *)(puVar5 + 4) = (short)uVar1;
  if (5 < (uVar1 & 0xffff)) {
LAB_0c2d1854:
    uVar4 = 0x2c68ae73;
LAB_0c2d1826:
    func_0x0c06b0e8(3,uVar4);
    goto LAB_0c2d182c;
  }
  uVar4 = func_0x0c07110c(uVar1 & 0xffff,8);
  param_4 = unaff_r7 + 0x68;
  puVar5[5] = uVar4;
  goto LAB_0c2d187e;
}



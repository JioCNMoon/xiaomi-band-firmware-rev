//  @ 0xc25e0a4  (thumb)

void FUN_0c25e0a4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r5;
  int *piVar5;
  int unaff_r6;
  undefined4 uVar6;
  int *unaff_r7;
  int *unaff_r10;
  int unaff_r11;
  int in_lr;
  int iStack00000004;
  
code_r0x0c25e0a4:
  if (unaff_r6 != param_2) goto LAB_0c25e0e6;
  do {
    unaff_r7[1] = param_3 + unaff_r11;
    *unaff_r7 = param_4 - param_3;
    while( true ) {
      piVar5 = unaff_r5;
      unaff_r5 = piVar5 + -3;
      unaff_r7[3] = *unaff_r7 + in_lr;
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      unaff_r7[5] = *piVar5;
      unaff_r7[6] = iVar2;
      unaff_r7[7] = iVar3;
      *piVar5 = piVar5[3];
      piVar5[1] = piVar5[4];
      piVar5[2] = piVar5[5];
      iVar2 = unaff_r7[6];
      iVar3 = unaff_r7[7];
      iVar4 = unaff_r7[1];
      piVar5[3] = unaff_r7[5];
      piVar5[4] = iVar2;
      piVar5[5] = iVar3;
      if (in_lr == iVar4) break;
      in_lr = in_lr + 1;
      if ((*(ushort *)((int)piVar5 + 6) < *(ushort *)((int)piVar5 + -6)) ||
         ((*(ushort *)((int)piVar5 + 6) <= *(ushort *)((int)piVar5 + -6) &&
          ((unaff_r6 == *unaff_r5 || (unaff_r6 != *piVar5)))))) break;
    }
    param_4 = unaff_r7[3];
LAB_0c25e0e6:
    while( true ) {
      do {
        param_3 = in_lr;
        unaff_r5 = unaff_r10;
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 10) {
          iStack00000004 = param_4;
          func_0x0c06b0e8(6,0x2c6b2a79,0x2c6bf31a,0x2c6b3f32);
          func_0x0c06b0e8(6,0x2c6b2ab8,0x2c6bf31a,0x2c6b3d7a);
          iVar2 = func_0x0c07112c(0x78);
          if (iVar2 == 0) {
            func_0x0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6b3d7a);
          }
          else {
            func_0x0c4349f0(iVar2,0x200cd4f8,0x78);
            iVar3 = func_0x0c3ea040(&UNK_0c2fb995,iVar2,0);
            if (iVar3 < 0) {
              func_0x0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6b3d7a);
              func_0x0c27b994(iVar2);
            }
          }
          uRam200cd6f5 = 1;
          iVar2 = func_0x0c260674();
          if (iVar2 == 0) {
            iVar2 = func_0x0c260690();
            if (iVar2 == 0) {
              uVar6 = 0;
            }
            else {
              iVar2 = func_0x0c27a9d0();
              if (iVar2 < 0) {
                func_0x0c06b0e8(3,0x2c6b2b10,0x2c6bf31a,0x2c6b41e2);
              }
              else {
                iVar2 = iRam200c8b48 + iVar2 * 0x10;
                iStack00000004 = *(int *)(iVar2 + 8);
                if (iStack00000004 != -1) {
                  iStack00000004 = iStack00000004 + 1;
                }
                *(int *)(iVar2 + 8) = iStack00000004;
                func_0x0c06b0e8(6,0x2c6b2b31,0x2c6bf31a,0x2c6b41e2);
                uVar1 = func_0x0c27a9d0();
                iVar2 = func_0x0c435f18(iRam200c8b48);
                if (iVar2 != 0) {
                  func_0x0c27ec78();
                  iVar2 = func_0x0c27a9d0();
                  func_0x0c06b0e8(6,0x2c6b2b53,0x2c6bf31a,0x2c6b4122);
                  func_0x0c3b466c(0xf0003,uVar1 & 0xffff | iVar2 << 0x10,0);
                }
              }
              uVar1 = func_0x0c27a9d0();
              if (uVar1 < 8) {
                FUN_0c25b55c(1);
                FUN_0c25b55c(2);
              }
              func_0x0c26584c();
              uVar6 = 2000;
            }
          }
          else {
            func_0x0c2ea340(unaff_r7 + 5,2);
            iVar2 = deleteProperty();
            if ((iVar2 != 0) && ((char)unaff_r7[5] == '\x02')) {
              func_0x0c42e904(0x2a,0,1);
            }
            uVar6 = 0;
          }
          FUN_0c25d3d4();
          FUN_0c25ab50(0x66);
          FUN_0c25a53c();
          func_0x0c260dd4();
          func_0x0c260dbc();
          iVar2 = func_0x0c1da288(&UNK_0c2db6fd,uVar6,0);
          if (iVar2 == 0) {
            FUN_0c25b5c0();
          }
          else {
            *(undefined4 *)(iVar2 + 0x10) = 1;
          }
          if ((uint)unaff_r7[2] < 10) {
            FUN_0c25b708();
          }
          func_0x0c3b466c(0xf0001,0,1);
          return;
        }
        unaff_r10 = unaff_r5 + 3;
        in_lr = param_3 + 1;
      } while (*(ushort *)((int)unaff_r5 + 0x12) < *(ushort *)((int)unaff_r5 + 6));
      if (*(ushort *)((int)unaff_r5 + 6) < *(ushort *)((int)unaff_r5 + 0x12)) break;
      if (unaff_r6 != *unaff_r5) {
        param_2 = unaff_r5[3];
        goto code_r0x0c25e0a4;
      }
    }
  } while( true );
}



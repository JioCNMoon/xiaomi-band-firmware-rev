// FUN_0c563180 @ 0xc563180  (thumb)

void FUN_0c563180(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar6;
  
  do {
    iVar5 = unaff_r9;
    if ((param_3 == 0) && ((int)unaff_r6 < 0x2d)) {
      func_0x0c4c7fa0(unaff_r5,0x2cbd81d4);
    }
    else {
      func_0x0c4c7fa0(unaff_r5,0x2cbd8208);
    }
    while( true ) {
      while( true ) {
        while( true ) {
          unaff_r4 = unaff_r4 + 1;
          unaff_r6 = unaff_r6 + 1;
          unaff_r9 = iVar5 + 2;
          if (unaff_r10 == unaff_r4) {
            uVar4 = *(undefined4 *)(unaff_r7 + 4);
            func_0x0c4c8980(unaff_r7 + 0x6c,0,0x2c);
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0x68) = 0;
            uVar6 = FUN_0c131664(0);
            *(undefined8 *)(unaff_r7 + 0x50) = uVar6;
            FUN_0c1349ac(unaff_r7 + 0x50,unaff_r7 + 0x6c);
            uVar2 = FUN_0c125c38(0x2cbd70b0);
            FUN_0c12a8bc(unaff_r7 + 0x5c,0x10,uVar2,*(int *)(unaff_r7 + 0x7c) + 1);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x5c);
            uVar3 = *(uint *)(unaff_r7 + 0x50);
            *(uint *)(unaff_r7 + 0x50) = uVar3 - 0x54600;
            *(uint *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) - (uint)(uVar3 < 0x54600);
            FUN_0c1349ac(unaff_r7 + 0x50,unaff_r7 + 0x6c);
            uVar2 = FUN_0c125c38(0x2cbd70b0);
            FUN_0c12a8bc(unaff_r7 + 0x5c,0x10,uVar2,*(int *)(unaff_r7 + 0x7c) + 1);
            func_0x0c4c9490();
            uVar3 = *(uint *)(unaff_r7 + 0x50);
            *(uint *)(unaff_r7 + 0x50) = uVar3 + 0xa8c00;
            *(uint *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + (uint)(0xfff573ff < uVar3);
            FUN_0c1349ac(unaff_r7 + 0x50,unaff_r7 + 0x6c);
            uVar2 = FUN_0c125c38(0x2cbd70b0);
            FUN_0c12a8bc(unaff_r7 + 0x5c,0x10,uVar2,*(int *)(unaff_r7 + 0x7c) + 1);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x5c);
            cVar1 = func_0x0c4c9448(uVar4,0,0x27);
            if (cVar1 != '\x01') {
              func_0x0c4c9188();
              func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),3,0xffffffec,0xab);
              return;
            }
            func_0x0c4c9188();
            func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1,0x14,0xab);
            return;
          }
          unaff_r5 = func_0x0c4c86e0();
          if (unaff_r6 < 0x5b) break;
          func_0x0c4c8960(unaff_r5,1);
          iVar5 = unaff_r9;
        }
        func_0x0c4c91b0();
        if (unaff_r6 != 0x2d) break;
        cVar1 = *(char *)(*(int *)(unaff_r7 + 8) + 0xab);
        if (cVar1 == '\x01') {
          if (*(char *)(*(int *)(unaff_r7 + 8) + 0xac) == '\0') {
            func_0x0c4c7fa0(unaff_r5,0x2cbd80c8);
            iVar5 = unaff_r9;
          }
          else {
            func_0x0c4c7fa0(unaff_r5,0x2cbd8100);
            iVar5 = unaff_r9;
          }
        }
        else if (cVar1 == '\x02') {
          func_0x0c4c7fa0(unaff_r5,0x2cbd8134);
          iVar5 = unaff_r9;
        }
        else if (cVar1 == '\x03') {
          func_0x0c4c7fa0(unaff_r5,0x2cbd816c);
          iVar5 = unaff_r9;
        }
        else {
          iVar5 = unaff_r9;
          if (*(int *)(unaff_r7 + 0xc) == 3) {
            func_0x0c4c7fa0(unaff_r5,0x2cbd81a0);
          }
        }
      }
      cVar1 = *(char *)(iVar5 + 0x53);
      if (cVar1 == '\x01') break;
      if (cVar1 == '\x02') {
        func_0x0c4c7fa0(unaff_r5,0x2cbd823c);
        iVar5 = unaff_r9;
      }
      else if (cVar1 == '\x03') {
        func_0x0c4c7fa0(unaff_r5,0x2cbd8270);
        iVar5 = unaff_r9;
      }
      else if (*(int *)(unaff_r7 + 0xc) == 2) {
        func_0x0c4c7fa0(unaff_r5,0x2cbd82e4);
        iVar5 = unaff_r9;
      }
      else if (*(int *)(unaff_r7 + 0xc) == 3) {
        func_0x0c4c7fa0(unaff_r5,0x2cbd8320);
        iVar5 = unaff_r9;
      }
      else {
        func_0x0c4c7fa0(unaff_r5,0x2cbd82a4);
        iVar5 = unaff_r9;
      }
    }
    param_3 = (uint)*(byte *)(iVar5 + 0x54);
  } while( true );
}



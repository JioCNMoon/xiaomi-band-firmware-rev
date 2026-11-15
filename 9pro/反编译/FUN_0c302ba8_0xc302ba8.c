//  @ 0xc302ba8  (thumb)

uint FUN_0c302ba8(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  do {
    uVar6 = param_3 + param_1;
    uVar7 = uVar6;
    if (param_4 <= uVar6) {
      uVar7 = param_1;
    }
    iVar3 = *(int *)(unaff_r7 + 0x38) + 1;
    *(int *)(unaff_r7 + 0x38) = iVar3;
    *(int *)(unaff_r7 + 4) = iVar3;
    if (param_4 <= uVar6) {
      param_4 = param_4 - uVar7;
    }
    else {
      param_4 = *(uint *)(unaff_r7 + 0x2c);
    }
    piVar1 = (int *)FUN_0c2ff00a(unaff_r10);
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    iVar3 = (int)((ulonglong)unaff_d8 >> 0x20);
    if (((piVar1 == (int *)0x0) && (*(uint *)(unaff_r6 + 0xc0) == param_4)) &&
       (*(int *)(unaff_r6 + 4) == 0)) {
      func_0x0c46e8aa(unaff_r10,uVar4,iVar3);
      uVar4 = extraout_r1_01;
    }
    else if (*(int *)(unaff_r6 + 0x20) == 0) {
      *(undefined4 *)(unaff_r7 + 4) = uVar4;
      iVar5 = func_0x0c307b3a(unaff_r6);
      func_0x0c46e8aa(unaff_r10,*(undefined4 *)(unaff_r7 + 4),iVar5);
      func_0x0c4349f0(iVar3,*(int *)(unaff_r7 + 0x20) + iVar5,param_4);
      func_0x0c307b8a(unaff_r6,iVar5);
      uVar4 = extraout_r1_00;
    }
    else {
      if (piVar1 == (int *)0x0) {
        uVar2 = *(undefined4 *)(unaff_r10 + 8);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        piVar1 = (int *)FUN_0c2fefb2(uVar2);
        iVar5 = *(int *)(unaff_r7 + 4);
        piVar1[3] = 0;
        piVar1[5] = 0;
        *piVar1 = unaff_r10;
        piVar1[1] = iVar5;
        func_0x0c46e8aa(unaff_r10,iVar5,piVar1[6]);
        piVar1[4] = 0;
      }
      if (0 < *(int *)(unaff_r6 + 0xdb8)) {
        if (100000000 < *(uint *)(unaff_r6 + 0xdbc)) {
          for (iVar5 = 1; iVar5 < *(int *)(unaff_r6 + 0xdb8); iVar5 = iVar5 + 1) {
            *(undefined4 *)(iVar5 * 0x1c + *(int *)(unaff_r6 + 0xdb4) + 8) = 0;
          }
          *(undefined4 *)(unaff_r6 + 0xdbc) = 0;
        }
        iVar5 = *(int *)(unaff_r6 + 0xdbc) + 1;
        *(int *)(unaff_r6 + 0xdbc) = iVar5;
        piVar1[2] = iVar5;
      }
      piVar1[5] = 1;
      func_0x0c4349f0(iVar3,piVar1[6] + *(int *)(unaff_r7 + 0x20),param_4);
      piVar1[5] = 0;
      uVar4 = extraout_r1;
    }
    uVar8 = CONCAT44(uVar4,unaff_r10);
    unaff_r9 = unaff_r9 + param_4;
    *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - param_4;
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0xc) = param_4 + uVar7;
    *(uint *)(unaff_r7 + 8) =
         *(int *)(unaff_r7 + 8) + ((int)param_4 >> 0x1f) + (uint)CARRY4(param_4,uVar7);
    unaff_d8 = CONCAT44(iVar3 + param_4,(int)unaff_d8);
LAB_0c302b4c:
    unaff_r10 = (int)uVar8;
    if (*(int *)(unaff_r7 + 0x2c) < 1) {
      if (0 < (int)unaff_r9) {
        uVar7 = *(uint *)(unaff_r7 + 0x1c);
        unaff_r5 = unaff_r5 + unaff_r9;
        *(uint *)(unaff_r7 + 0x1c) = unaff_r9 + uVar7;
        *(uint *)(unaff_r7 + 0x10) =
             *(int *)(unaff_r7 + 0x10) + ((int)unaff_r9 >> 0x1f) + (uint)CARRY4(unaff_r9,uVar7);
        *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + unaff_r9;
      }
      do {
        uVar4 = (undefined4)unaff_d8;
        if ((*(uint *)(unaff_r7 + 0x18) != unaff_r9) ||
           (unaff_r11 = unaff_r11 - *(uint *)(unaff_r7 + 0x18), unaff_r11 == 0)) {
LAB_0c302ad2:
          func_0x0c46a73c(uVar4);
          if (unaff_r5 == 0xffffffff) {
            FUN_0c2ff1ae(0xffffffea);
            FUN_0c302580();
            unaff_r5 = FUN_0c2ff1be();
          }
          else {
            uVar7 = *(uint *)(unaff_r7 + 0x24);
            iVar5 = *(int *)(unaff_r7 + 0x30);
            iVar3 = *(int *)(unaff_r7 + 0x34);
            *(uint *)(iVar3 + 8) = uVar7 + unaff_r5;
            *(uint *)(iVar3 + 0xc) = iVar5 + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(uVar7,unaff_r5);
            FUN_0c302580();
            uVar7 = *(uint *)(*(int *)(unaff_r7 + 0x28) + 8);
            iVar3 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc);
            iVar5 = *(int *)(unaff_r7 + 0x28);
            *(uint *)(iVar5 + 8) = uVar7 + unaff_r5;
            *(uint *)(iVar5 + 0xc) = ((int)unaff_r5 >> 0x1f) + iVar3 + (uint)CARRY4(uVar7,unaff_r5);
          }
          return unaff_r5;
        }
        FUN_0c302580();
        FUN_0c3029d4();
        if (unaff_r11 == 0) goto LAB_0c302ad2;
        iVar3 = 0x2000 - (*(uint *)(unaff_r7 + 0x1c) & 0x1fff);
        if (unaff_r11 <= iVar3) {
          iVar3 = unaff_r11;
        }
        *(int *)(unaff_r7 + 0x18) = iVar3;
        uVar8 = func_0x0c307754(uVar4);
        if ((int)uVar8 != 0) goto code_r0x0c302b34;
        unaff_r9 = 0;
      } while( true );
    }
    func_0x0c3073f4(unaff_r6,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 0xc),
                    *(undefined4 *)(unaff_r7 + 8));
    param_3 = *(int *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    param_1 = *(uint *)(unaff_r7 + 0x20);
    param_4 = *(uint *)(unaff_r6 + 0xc0);
  } while( true );
code_r0x0c302b34:
  unaff_r9 = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x18);
  unaff_r6 = *(int *)((int)uVar8 + 8);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
  unaff_d8 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),uVar4);
  goto LAB_0c302b4c;
}



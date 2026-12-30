// FUN_0c3467fe @ 0xc3467fe  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3467fe(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  int iStack00000008;
  undefined4 uStack0000000c;
  int in_stack_00000014;
  char *in_stack_00000018;
  char *in_stack_0000001c;
  char *in_stack_00000020;
  undefined2 in_stack_00000024;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined2 uStack0000002a;
  undefined2 uStack0000002c;
  undefined2 uStack0000002e;
  undefined2 uStack00000030;
  undefined2 uStack00000032;
  undefined2 uStack00000034;
  ushort uStack00000036;
  undefined4 in_stack_00000038;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  uStack0000000c = param_4;
  piVar2 = (int *)FUN_0c071170(0x18);
  if (piVar2 == (int *)0x0) {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c701a84);
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c701ac7);
    }
LAB_0c34684a:
    uVar4 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(piVar2,0,0x18);
    cVar1 = '\x01';
    iVar3 = iRam200ad654;
    do {
      while( true ) {
        if (iVar3 == 0x200ad650) goto LAB_0c3468e4;
        if (*(char *)(iVar3 + 0xc) == cVar1) break;
        iVar3 = *(int *)(iVar3 + 4);
      }
      cVar1 = cVar1 + '\x01';
      iVar3 = iRam200ad654;
    } while (cVar1 != '@');
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c701aa2);
    }
    cVar1 = -1;
LAB_0c3468e4:
    *(char *)(piVar2 + 3) = cVar1;
    piVar2[2] = param_3;
    piVar2[5] = in_stack_00000014;
    func_0x0c4349f0((int)piVar2 + 0xd,&stack0xffffffdd,6,in_stack_00000014,param_1,param_2,param_3,
                    param_4);
    *piVar2 = (int)piRam200ad650;
    piVar2[1] = 0x200ad650;
    piRam200ad650[1] = (int)piVar2;
    piRam200ad650 = piVar2;
    iVar3 = FUN_0c083420(0x200ad650);
    if (iVar3 == 1) {
      puVar5 = (undefined4 *)FUN_0c071170(0x18);
      func_0x0c4349c0(puVar5,0,0x18);
      if ((in_stack_00000018 != (char *)0x0) && (*in_stack_00000018 != '\0')) {
        iVar3 = func_0x0c434888(in_stack_00000018);
        uVar4 = FUN_0c071170(iVar3 + 1);
        *puVar5 = uVar4;
        FUN_0c0669b4(uVar4,in_stack_00000018);
      }
      if ((in_stack_0000001c != (char *)0x0) && (*in_stack_0000001c != '\0')) {
        iVar3 = func_0x0c434888(in_stack_0000001c);
        uVar4 = FUN_0c071170(iVar3 + 1);
        puVar5[1] = uVar4;
        FUN_0c0669b4(uVar4,in_stack_0000001c);
      }
      if ((in_stack_00000020 != (char *)0x0) && (*in_stack_00000020 != '\0')) {
        iVar3 = func_0x0c434888(in_stack_00000020);
        uVar4 = FUN_0c071170(iVar3 + 1);
        puVar5[2] = uVar4;
        FUN_0c0669b4(uVar4,in_stack_00000020);
      }
      uVar4 = FUN_0c071170(0x18);
      puVar5[3] = uVar4;
      func_0x0c4349c0(uVar4,0,0x18);
      uVar7 = (uint)uStack00000036;
      *(undefined2 *)puVar5[3] = 0x18;
      iVar3 = uVar7 + 0x1c;
      *(undefined2 *)(puVar5[3] + 10) = uStack0000002a;
      *(undefined2 *)(puVar5[3] + 0xc) = uStack0000002c;
      *(undefined2 *)(puVar5[3] + 0x10) = 1;
      *(undefined2 *)(puVar5[3] + 0xe) = uStack0000002e;
      uVar4 = FUN_0c071170(iVar3);
      puVar5[4] = uVar4;
      func_0x0c4349c0(uVar4,0,iVar3);
      *(short *)puVar5[4] = (short)iVar3;
      *(undefined2 *)(puVar5[4] + 2) = in_stack_00000024;
      *(undefined1 *)(puVar5[4] + 0xd) = uStack00000029;
      *(undefined1 *)(puVar5[4] + 0xc) = uStack00000028;
      *(undefined2 *)(puVar5[4] + 0xe) = uStack00000030;
      *(undefined2 *)(puVar5[4] + 10) = 0x111;
      *(undefined2 *)(puVar5[4] + 0x12) = uStack00000032;
      *(undefined2 *)(puVar5[4] + 0x14) = uStack00000034;
      *(ushort *)(puVar5[4] + 0x16) = uStack00000036;
      if (uVar7 != 0) {
        func_0x0c4349f0(puVar5[4] + 0x18,in_stack_00000038,uVar7);
      }
      uVar4 = _FUN_0c346a50;
      *(undefined2 *)(puVar5 + 5) = 1;
      cVar1 = FUN_0c323e7c(1,uVar4,puVar5);
      if (cVar1 != '\0') {
        iVar3 = FUN_0c3413d0(3);
        if (iVar3 != 0) {
          FUN_0c06b0e8(3,0x2c701aef);
        }
        FUN_0c34125c(piVar2);
        goto LAB_0c34684a;
      }
    }
    else {
      if (((undefined4 *)piVar2[2] == (undefined4 *)0x0) ||
         (pcVar6 = *(code **)piVar2[2], pcVar6 == (code *)0x0)) {
        iVar3 = FUN_0c3413d0(3);
        if (iVar3 != 0) {
          FUN_0c06b0e8(3,0x2c701b31,0x2c7051f3);
        }
      }
      else {
        (*pcVar6)(piVar2[5],(char)piVar2[3],1);
      }
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        FUN_0c06b0e8(7,0x2c701b57,0x2c7051f3);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



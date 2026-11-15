// stop_alarm_internal @ 0xc3713e8  (thumb)

undefined4
stop_alarm_internal(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_cr2;
  
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r7;
  puVar6 = unaff_r6 + 2;
  coprocessor_loadlong(0xc,in_cr2,&param_5);
  do {
    puVar5 = unaff_r8 + 1;
    piVar4 = (int *)*unaff_r8;
    iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
    if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0xe)) ||
       (iVar1 = (**(code **)(*piVar4 + 8))(piVar4), iVar1 == 0x10)) {
      iVar1 = *(int *)(unaff_r4 + 0x30);
LAB_0c371434:
      piVar4[0xc] = iVar1;
      (**(code **)(*piVar4 + 0xc))(piVar4,1,puVar6);
    }
    else {
      iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
      if (iVar1 == 0xf) {
        if (piVar4[9] != 1) {
          iVar1 = func_0x0c375262(piVar4);
          iVar1 = *(int *)(iVar1 + 0x30);
          goto LAB_0c371434;
        }
        piVar4[9] = 0;
        *puVar6 = piVar4;
      }
      else {
        (**(code **)(*piVar4 + 0xc))(piVar4,1,puVar6);
        if (piVar4[0xc] == 0) {
          param_5 = piVar4[1];
          if ((int)((uint)*(byte *)(piVar4 + 0x12) << 0x1f) < 0) {
            param_6 = piVar4[0x14];
          }
          else {
            param_6 = (int)piVar4 + 0x49;
          }
          func_0x0c35e5e0(3);
        }
        else {
          (**(code **)(**(int **)(unaff_r4 + 0x30) + 0xc))();
        }
      }
    }
    unaff_r8 = puVar5;
    if (*(undefined4 **)(unaff_r4 + 0x14) == puVar5) {
      if ((int)((uint)*(byte *)(unaff_r4 + 0x48) << 0x1f) < 0) {
        uVar2 = *(uint *)(unaff_r4 + 0x4c);
      }
      else {
        uVar2 = (uint)(*(byte *)(unaff_r4 + 0x48) >> 1);
      }
      if ((uVar2 == 6) && (iVar1 = func_0x0c4593c0(unaff_r4 + 0x48,0x2c73f547), iVar1 == 0)) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0x54);
        func_0x0c0781a8(unaff_r7 + 0xc,0x2c66164f,5);
        iVar1 = FUN_0c36de42(uVar3,unaff_r7 + 0xc);
        func_0x0c0761d8(unaff_r7 + 0xc);
        if (iVar1 != 0) {
          FUN_0c370678();
        }
      }
      FUN_0c36fad4();
      return 1;
    }
  } while( true );
}



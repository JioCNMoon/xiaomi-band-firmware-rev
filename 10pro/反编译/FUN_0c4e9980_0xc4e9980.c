// FUN_0c4e9980 @ 0xc4e9980  (thumb)

void FUN_0c4e9980(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  ushort uVar13;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [24];
  undefined4 uStack_7c;
  int iStack_74;
  undefined1 auStack_68 [68];
  
  iVar9 = *(int *)(param_2 + 4);
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  uVar7 = (ushort)(byte)param_2[0x14];
  if (uVar7 != 0) {
    uVar13 = 0;
    iVar12 = 0x6e;
    cVar8 = '\0';
    puVar11 = param_2;
    do {
      while (*(short *)(puVar11 + 0x16) == 1) {
LAB_0c4e99b4:
        uVar13 = uVar13 + 1;
        puVar11 = puVar11 + 4;
        if (uVar7 <= uVar13) goto LAB_0c4e9af2;
      }
      iVar2 = FUN_0c4df85c(*(short *)(puVar11 + 0x16),iVar9 + 0x54);
      if (iVar2 == 0) {
        uVar7 = (ushort)(byte)param_2[0x14];
        goto LAB_0c4e99b4;
      }
      uVar3 = FUN_0c5125b8(uVar1);
      func_0x0c4c8980(auStack_94,0);
      FUN_0c4dfd90(*(undefined2 *)(puVar11 + 0x16),iVar9 + 0x54,auStack_94);
      iVar2 = iStack_74;
      if (iStack_74 == 0) {
        iVar2 = 0x2cb31d9c;
      }
      FUN_0c5126e0(uVar3,iVar2);
      FUN_0c5127d0(uVar3,uStack_7c);
      if (*(short *)(puVar11 + 0x16) == 0x97) {
        func_0x0c4c8980(auStack_68,0,0x40);
        FUN_0c12a8bc(auStack_68,0x40,0x2cbbc10c,auStack_94);
        uVar4 = FUN_0c5129a0(uVar3);
        func_0x0c4c8960(uVar4,1);
        uVar4 = func_0x0c4c8d58(uVar3,0);
        func_0x0c4c7fa0(uVar4,auStack_68);
        func_0x0c4c9188(uVar4,1,0);
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        func_0x0c4c7b90(auStack_68,&uStack_a0);
        uVar10 = uStack_9c & 0xffff;
        uVar5 = FUN_0c5129bc(uVar3);
        uVar6 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar5,uVar6,0);
        func_0x0c4c8ef0(uVar5,uVar4,0x15,0,0);
        func_0x0c4c8420(uVar5,0x128 - uVar10);
        func_0x0c4c80e8(uVar5,0x200007d1);
        func_0x0c4c8bf8(uVar5,3);
        uVar5 = FUN_0c5129d8(uVar3);
        func_0x0c4c8ef0(uVar5,uVar4,0xd,0,0);
        uVar4 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar5,uVar4,0);
        func_0x0c4c8420(uVar5,0x128);
        func_0x0c4c80e8(uVar5,0x200007d1);
        func_0x0c4c8bf8(uVar5,3);
        iVar2 = 0x70;
        uVar4 = 0x5c;
      }
      else {
        bind_js_functions_to_instance(uVar3,auStack_94);
        uVar4 = FUN_0c5129a0(uVar3);
        uVar5 = Keyboard(0x2010cd9c);
        func_0x0c4c8e78(uVar4,uVar5,0);
        func_0x0c4c8090(uVar4);
        iVar2 = func_0x0c4c8100(uVar4);
        uVar5 = FUN_0c5129bc(uVar3);
        uVar6 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar5,uVar6,0);
        func_0x0c4c8420(uVar5,0x128 - iVar2);
        func_0x0c4c80e8(uVar5,0x200007d1);
        if ((ushort)(*(short *)(puVar11 + 0x16) - 0x92U) < 2) {
          uVar6 = 0x22;
        }
        else {
          uVar6 = 0x1a;
        }
        func_0x0c4c8ef0(uVar5,uVar4,0x13,8,uVar6);
        uVar4 = FUN_0c5129d8(uVar3);
        func_0x0c4c8420(uVar4,0x128);
        func_0x0c4c80e8(uVar4,0x200007d1);
        uVar5 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar4,uVar5,0);
        iVar2 = 0x8d;
        uVar4 = 0x79;
      }
      func_0x0c4c8628(uVar3,0x128,uVar4);
      func_0x0c4c7c08(uVar3,0x10,iVar12);
      uVar7 = (ushort)(byte)param_2[0x14];
      cVar8 = cVar8 + '\x01';
      uVar13 = uVar13 + 1;
      iVar12 = iVar12 + iVar2;
      puVar11 = puVar11 + 4;
    } while (uVar13 < uVar7);
LAB_0c4e9af2:
    if (cVar8 != '\0') {
      return;
    }
  }
  func_0x0c4c8de8(uVar1);
  return;
}



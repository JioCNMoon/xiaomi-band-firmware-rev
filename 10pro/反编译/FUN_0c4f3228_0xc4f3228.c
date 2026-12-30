// FUN_0c4f3228 @ 0xc4f3228  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f3228(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short *unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  uint *unaff_r7;
  uint *puVar7;
  undefined8 uVar8;
  ushort in_stack_0000007c;
  uint in_stack_000001b4;
  undefined4 in_stack_000001b8;
  uint in_stack_000001bc;
  int in_stack_000001c0;
  uint in_stack_000001c4;
  int in_stack_000001c8;
  uint in_stack_000001cc;
  undefined4 in_stack_000001d0;
  int in_stack_0000022c;
  byte in_stack_00000230;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_14;
  
  puVar7 = &uStack_14;
  uStack_14 = param_4;
  if (SBORROW4((int)unaff_r4,0xb7)) {
    puVar7 = &uStack_64;
    unaff_r7 = &uStack_54;
    FUN_0c4c7134(0x78);
    uVar2 = FUN_0c4ba2f4(1);
    if (uVar2 == 1) {
      FUN_0c130d20(6,0x2cbbd78c,0x2cb7aa24,_FUN_0c4f349c);
      uStack_64 = 0x18;
      FUN_0c4ba698(1,0,2,0);
      uStack_4c = 0;
      iStack_48 = 0;
      uStack_54 = uStack_54 & 0xffffff00;
      FUN_0c4c1c58(0);
      uStack_64 = uStack_4c;
      iStack_60 = iStack_48;
      uStack_5c = uVar2;
      FUN_0c4bb1a8(5,0,uStack_54,uStack_50);
    }
    uStack_64 = (uint)in_stack_0000007c;
    FUN_0c130d20(6,0x2cbbd7b8,0x2cb7aa24,_FUN_0c4f349c);
    if (in_stack_0000007c == 0x22) {
      backOut(&UNK_0c5b0ab5);
    }
    FUN_0c4eddec(0);
    iVar3 = FUN_0c4ede1c();
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cbbd7d4,0x2cb7aa24,_FUN_0c4f349c);
      FUN_0c981584(0xf0021,0);
    }
    uVar2 = (uint)in_stack_0000007c;
    if (uVar2 == 0x20) {
      uStack_5c = in_stack_000001cc & 0xff;
      uStack_64 = in_stack_000001c4;
      iStack_60 = in_stack_000001c8;
      uStack_54 = in_stack_000001b4;
      uStack_50 = in_stack_000001b8;
      uStack_4c = in_stack_000001bc;
      iStack_48 = in_stack_000001c0;
      uStack_44 = in_stack_000001c4;
      iStack_40 = in_stack_000001c8;
      uStack_3c = in_stack_000001cc;
      uStack_38 = in_stack_000001d0;
      FUN_0c4b9f3c(in_stack_000001b4,in_stack_000001c8,in_stack_000001bc,in_stack_000001c0);
      if ((int)((uint)in_stack_00000230 << 0x1f) < 0) {
        if (in_stack_0000022c != 0) {
          FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
          func_0x0c4c8de8(in_stack_0000022c);
        }
      }
      else {
        FUN_0c9d9860(0xfffff);
      }
      uVar2 = (uint)in_stack_0000007c;
    }
    if (1 < uVar2 - 0x35) {
      return;
    }
    unaff_r5 = FUN_0c9d9980(param_1);
    uStack_64 = (uint)in_stack_0000007c;
    param_1 = 6;
    param_4 = _FUN_0c4f349c;
    unaff_r4 = (short *)&stack0x0000007c;
    iStack_60 = unaff_r5;
  }
  FUN_0c130d20(param_1,0x2cbbd7fc,0x2cb7aa24,param_4);
  if (unaff_r5 == 5) {
    sVar1 = *unaff_r4;
    FUN_0c130d20(6,0x2cbbd834,0x2cb7aa24,0x2cd2b4e4);
    func_0x0c4c9520(0x20116f98,0,0x58);
    uVar8 = FUN_0c9da774(0xf,0);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    FUN_0c9da790(0x20116f98,uVar4,(int)uVar8,uVar4);
    iRam20116f94 = iRam20116f94 + 1;
    FUN_0c9da7a0(0x20116f98);
    if (sVar1 == 0x35) {
      uVar8 = FUN_0c131664(0);
      *(undefined8 *)unaff_r7 = uVar8;
      iVar3 = FUN_0c134990(unaff_r7);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      FUN_0c134b24();
      iVar5 = *(int *)(iVar3 + 0x10);
      iVar6 = *(int *)(iVar3 + 0x14);
      iVar3 = *(int *)(iVar3 + 0xc);
      func_0x0c4c8980(0x20116ff0,0,0x100);
      uVar4 = FUN_0c125c38(0x2cbbd358);
      *puVar7 = iVar5 + 1;
      ((int *)puVar7)[1] = iVar3;
      FUN_0c12a8bc(0x20116ff0,0x100,uVar4,iVar6 + 0x76c);
      FUN_0c9da7d0(0x20116f98,0x20116ff0);
      uVar4 = FUN_0c125c38(0x2cbbd380);
      FUN_0c9da7c0(0x20116f98,uVar4);
    }
    else if (sVar1 == 0x36) {
      uVar4 = FUN_0c125c38(0x2cbbd858);
      FUN_0c9da7d0(0x20116f98,uVar4);
      uVar4 = FUN_0c125c38(0x2cbbd874);
      FUN_0c9da7c0(0x20116f98,uVar4);
    }
    uVar4 = FUN_0c125c38(0x2cbbd894);
    FUN_0c9da7b0(0x20116f98,uVar4);
    FUN_0c9da7f0(0x20116f98,0x2cba07bc);
    FUN_0c9da7e0(0x20116f98,0x2cba07bc);
    *(undefined2 *)unaff_r7 = 0x4d63;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    FUN_0c9da840(0x20116f98,*unaff_r7);
    FUN_0c9da820(0x20116f98,0);
    FUN_0c9da878(0x20116f98,&UNK_0c5b08c5);
    FUN_0c9da888(0x20116f98,&UNK_0c5aeebd);
    FUN_0c9da898(0x20116f98);
  }
  return;
}



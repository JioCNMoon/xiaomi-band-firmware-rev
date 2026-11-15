//  @ 0xc273378  (thumb)

int * FUN_0c273378(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  uStack_60 = 0;
  func_0x0c4349c0(auStack_5c,0,0x3c);
  uVar10 = *(undefined4 *)(param_2 + 4);
  switch(uVar10) {
  case 0x14:
    piVar7 = *(int **)(param_2 + 0x18);
    piVar8 = (int *)func_0x0c1debbc(param_1);
    uVar2 = func_0x0c2f3b20(0x200cdb18);
    func_0x0c1c305a(piVar8,uVar2,0);
    break;
  case 0x15:
    piVar7 = *(int **)(param_2 + 0x1c);
    goto code_r0x0c2733ae;
  case 0x16:
    piVar7 = *(int **)(param_2 + 0x20);
code_r0x0c2733ae:
    piVar8 = (int *)func_0x0c1debbc(param_1);
    uVar2 = func_0x0c2f3b20(0x200cb7ac);
    func_0x0c1c305a(piVar8,uVar2,0);
code_r0x0c2733c6:
    piVar9 = (int *)0x0;
    goto LAB_0c2733ee;
  case 0x17:
    piVar7 = (int *)(uint)*(byte *)(param_2 + 0x24);
    piVar8 = (int *)FUN_0c2692a4(param_1);
    FUN_0c269312(piVar8,0x2c6ba5dc);
    break;
  case 0x18:
    piVar7 = (int *)(uint)*(byte *)(param_2 + 0x24);
    piVar8 = (int *)func_0x0c1debbc(param_1);
    func_0x0c2eee14(piVar8,0x200c90a8,0xff,0);
    func_0x0c1c303a(piVar8,0xffff2750,0);
    if (cRam200c9008 == '\x11') {
      func_0x0c1c30aa(piVar8,0);
    }
    goto code_r0x0c2733c6;
  default:
    piVar8 = (int *)0x0;
    piVar7 = piVar8;
    piVar9 = piVar8;
    goto LAB_0c2733ee;
  case 0x1a:
    piVar7 = *(int **)(param_2 + 0x14);
    if (piVar7 == (int *)0x0) goto code_r0x0c2734aa;
    goto code_r0x0c2734ac;
  case 0x1b:
code_r0x0c2734aa:
    piVar7 = *(int **)(param_2 + 0x18);
code_r0x0c2734ac:
    piVar8 = (int *)func_0x0c3beedc(param_1);
  }
  piVar9 = (int *)0x1;
LAB_0c2733ee:
  puVar3 = &uStack_60;
  func_0x0c42ad9c(piVar7,uVar10,puVar3,piVar9);
  puVar11 = puVar3;
  func_0x0c06b0e8(6,0x2c6b9ef6,0x2c6bf31a,0x2c6bc96f,uVar10,puVar3,piVar7,piVar9);
  if (*(int *)(param_2 + 4) == 0x1b) {
    func_0x0c1c30aa(piVar8,0);
    iVar1 = func_0x0c2e6c74();
    if (iVar1 != 0) {
      uVar10 = func_0x0c2f3b20(0x200cd974);
      uVar2 = func_0x0c0645e0(0x2c6b0966);
      func_0x0c3c8384(piVar8,uVar10,uVar2);
      uStack_6c = func_0x0c2f3b20(0x200cdb30);
      goto LAB_0c27344e;
    }
    uVar10 = func_0x0c2f3b20(0x200cdb30);
    func_0x0c3c8384(piVar8,uVar10,puVar3);
    uStack_6c = func_0x0c2f3b20(0x200cd974);
    uVar10 = 0x2c6b0966;
  }
  else {
    if (*(int *)(param_2 + 4) != 0x1a) {
      if (piVar8 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*piVar8 == 0x2c6834b0) {
        func_0x0c1e3e08(piVar8,puVar3);
        FUN_0c271064(piVar8);
        return piVar8;
      }
      if (*piVar8 != 0x2c6b9794) {
        return piVar8;
      }
      func_0x0c06b0e8(6,0x2c6b9f2c,0x2c6bf31a,0x2c6bc96f,uVar10,puVar11,piVar7,piVar9);
      to_attr_key(piVar8,puVar3);
      FUN_0c2692c0(piVar8);
      func_0x0c1b913a(piVar8,0x130);
      uVar10 = FUN_0c268f10(piVar8);
      uVar2 = func_0x0c1c073c(piVar8,2);
      func_0x0c2eee14(uVar10,0x200caba4,0xff,0);
      iVar1 = func_0x0c2e6c74();
      if (iVar1 == 0) {
        func_0x0c1bafe2(uVar10,9,0xfffffff3,0);
        uVar4 = 0x13;
        uVar6 = 0xfffffffe;
      }
      else {
        func_0x0c1bafe2(uVar10,9,0xd,0);
        uVar4 = 0x10;
        uVar6 = 2;
      }
      func_0x0c1bc8b8(uVar2,uVar10,uVar4,uVar6,0x10);
      return piVar8;
    }
    uVar5 = *(uint *)(param_2 + 0x14) / 0x3c;
    func_0x0c1c30aa(piVar8,0);
    iVar1 = func_0x0c2e6c74();
    if (iVar1 != 0) {
      uVar10 = func_0x0c2f3b20(0x200cd974);
      uVar2 = func_0x0c0645e0(0x2c6b573e);
      func_0x0c3c8384(piVar8,uVar10,uVar2);
      uVar10 = func_0x0c2f3b20(0x200cdb30);
      func_0x0c3c8384(piVar8,uVar10,0x2c7af0ac,uVar5);
      return piVar8;
    }
    uVar10 = func_0x0c2f3b20(0x200cdb30);
    func_0x0c3c8384(piVar8,uVar10,0x2c7af0ac,uVar5);
    uStack_6c = func_0x0c2f3b20(0x200cd974);
    uVar10 = 0x2c6b573e;
  }
  puVar3 = (undefined4 *)func_0x0c0645e0(uVar10);
LAB_0c27344e:
  func_0x0c3c8384(piVar8,uStack_6c,puVar3);
  return piVar8;
}



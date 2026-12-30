// FUN_0c39ca04 @ 0xc39ca04  (thumb)

undefined4 FUN_0c39ca04(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 auStack_150 [4];
  undefined4 auStack_140 [6];
  undefined1 auStack_128 [128];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  undefined1 auStack_8d [105];
  
  puVar6 = auStack_150;
  if (((*(char *)(param_1 + 0x16) == '\0') || (*(char *)(param_1 + 0x15) == '\0')) ||
     (*(char *)(param_1 + 0x14) == '\0')) {
    FUN_0c130d20(4,0x2cb77f40,0x2cb77e40);
  }
  else {
    func_0x0c4c8980(auStack_128,0,0x80);
    auStack_150[3] = uRam2010a1c4;
    auStack_140[0] = 1;
    auStack_150[2] = 5;
    auStack_150[0] = 0x2010a794;
    auStack_150[1] = uRam2010a7a4;
    FUN_0c12a8bc(auStack_128,0x7f,0x2cb77f58,uRam200cc584);
    iVar2 = FUN_0c110a98(auStack_128,0x26,0x1b6);
    if (iVar2 < 0) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      auStack_150[0] = *puVar6;
      FUN_0c130d20(3,0x2cb72b20,0x2cb77e40,auStack_128);
    }
    else {
      FUN_0c130d20(6,0x2cb77f74,0x2cb77e40,auStack_128);
      uVar1 = *(undefined1 *)(param_1 + 0xd);
      puVar10 = (undefined4 *)0x2010a7b0;
      do {
        uVar3 = *puVar10;
        uVar7 = puVar10[1];
        uVar8 = puVar10[2];
        uVar9 = puVar10[3];
        puVar10 = puVar10 + 4;
        *puVar6 = uVar3;
        puVar6[1] = uVar7;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        puVar6 = puVar6 + 4;
      } while (puVar10 != (undefined4 *)0x2010a7d0);
      *(undefined1 *)puVar6 = uRam2010a7d0;
      iVar4 = LE_Rand(iVar2,uVar1,uRam2010a7a8,uRam2010a7ac);
      if (iVar4 < 0) {
        FUN_0c0f9e48(iVar2);
        puVar6 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb72d44,0x2cb77e40,*puVar6);
      }
      else {
        uStack_a8 = uRam2cb717a4;
        uStack_a4 = uRam2cb717a8;
        uStack_a0 = uRam2cb717ac;
        uStack_9c = uRam2cb717b0;
        uStack_98 = uRam2cb717b4;
        uStack_94 = uRam2cb717b8;
        uStack_90 = uRam2cb717bc;
        uStack_8e = uRam2cb717be;
        func_0x0c4c8980(auStack_8d,0,0x65);
        FUN_0c12a8bc(&uStack_8e,0x66,0x2cb77f80,uRam2010a7a4);
        iVar4 = FUN_0c110a98(&uStack_a8,1);
        if (iVar4 < 0) {
          FUN_0c0f9e48(iVar2);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          auStack_150[0] = *puVar6;
          FUN_0c130d20(3,0x2cb77f8c,0x2cb77e40,&uStack_a8);
        }
        else {
          FUN_0c130d20(6,0x2cb77fa4,0x2cb77e40,&uStack_a8);
          auStack_150[0] = 2;
          uVar3 = FUN_0c110524(iVar4,2,0,0);
          FUN_0c130d20(6,0x2cb77fb4,0x2cb77e40,uVar3);
          auStack_150[1] = 0;
          auStack_150[0] = uVar3;
          iVar5 = FUN_0c36fee4(iVar2,iVar4,0,0);
          FUN_0c0f9e48(iVar2);
          uVar3 = FUN_0c0f9e48(iVar4);
          if (-1 < iVar5) {
            return 0;
          }
          puVar6 = (undefined4 *)FUN_0c1245bc(uVar3);
          FUN_0c130d20(3,0x2cb72e1c,0x2cb77e40,*puVar6);
        }
      }
    }
  }
  return 0xffffffff;
}



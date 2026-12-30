// FUN_0c6debd4 @ 0xc6debd4  (thumb)

int FUN_0c6debd4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  
  piVar1 = piRam201356f0;
  if (piRam201356f0 == (int *)0x0) {
    iVar2 = 7;
  }
  else {
    piVar9 = piRam201356f0 + 3;
    *piRam201356f0 = *piRam201356f0 + 1;
    func_0x0c4c8980(auStack_44,0,0x1c);
    uStack_3c = FUN_0c6dd07c(piVar1[3] * 0x24);
    iVar2 = FUN_0c6deeb8(param_1,*piRam201356f0,piVar9,auStack_44);
    if (iVar2 == 0) {
      iVar2 = FUN_0c6defa0(auStack_44,piVar9,piRam201356f0 + 0x20);
      FUN_0c6dd12c(uStack_3c);
      piVar3 = piRam201356f0;
      if (iVar2 == 0) {
        piVar7 = piRam201356f0 + 0x27;
        piRam201356f0[1] = piRam201356f0[1] + 1;
        iStack_50 = FUN_0c6df584(piVar3 + 0x20,piVar9,piVar7);
        if (iStack_50 != 0) {
          return iStack_50;
        }
        piVar3 = piRam201356f0 + 0x27;
        piRam201356f0[2] = (uint)piRam201356f0[1] / 0x19;
        FUN_0c6e01c0(piVar3,piVar9);
        FUN_0c6dfd7e(piRam201356f0 + 0x27,piRam201356f0[2],piVar9);
        iStack_4c = iStack_50;
        iStack_48 = iStack_50;
        iStack_48 = FUN_0c6dd07c(piVar1[3] * 0x2c);
        FUN_0c6e0770(piVar9,piRam201356f0 + 0x27,piRam201356f0[2],&iStack_50);
        FUN_0c6e07c8(piVar9,piRam201356f0 + 0x27,piRam201356f0[2],&iStack_50);
        FUN_0c6e09f2(piRam201356f0 + 0x30,&iStack_50,piVar9,piRam201356f0 + 0x2f);
        piVar3 = piRam201356f0 + 0x31;
        puVar4 = (undefined4 *)FUN_0c6dd07c(4);
        puVar5 = (undefined4 *)FUN_0c6dd07c(4);
        iVar2 = FUN_0c6e0ac0(piRam201356f0 + 0x27,piVar9,piVar3,puVar4,piRam201356f0 + 0x30);
        uVar10 = FUN_0c6e0f38(*puVar4,piVar9);
        iVar8 = piVar1[0x16];
        *puVar5 = uVar10;
        if ((iVar8 == 1) &&
           ((int)((uint)(*(float *)(iStack_48 + 4) < (float)(uint)piVar1[0x17]) << 0x1f) < 0)) {
          uVar10 = FUN_0c6e0fa0(*puVar4,piVar9);
          *puVar5 = uVar10;
        }
        FUN_0c6e0ba8(piVar9,&iStack_50,puVar5,piRam201356f0 + 0x2f);
        uVar10 = FUN_0c6dd07c(4);
        uVar6 = FUN_0c6dd07c(1);
        FUN_0c6e0cb4(piVar9,piRam201356f0 + 0x2f,piRam201356f0[2],uVar10,uVar6);
        FUN_0c6e1598(piRam201356f0 + 0x27,piVar9,piRam201356f0 + 0x39);
        FUN_0c6dea78(piVar9,puVar4,uVar10,uVar6,iStack_48,piRam201356f0 + 0x39,piRam201356f0 + 0x2f,
                     param_2);
        FUN_0c6dd12c(iStack_48);
        FUN_0c6dd12c(puVar4);
        FUN_0c6dd12c(puVar5);
        FUN_0c6dd12c(uVar10);
        FUN_0c6dd12c(uVar6);
        return iVar2;
      }
    }
    FUN_0c6de988(piVar9,piRam201356f0 + 0x2f,param_2);
  }
  return iVar2;
}



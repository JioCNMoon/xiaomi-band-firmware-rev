// FUN_0cac6220 @ 0xcac6220  (thumb)

int FUN_0cac6220(undefined4 param_1,undefined4 param_2)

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
  
  piVar1 = piRam2013b628;
  if (piRam2013b628 == (int *)0x0) {
    iVar2 = 7;
  }
  else {
    piVar9 = piRam2013b628 + 3;
    *piRam2013b628 = *piRam2013b628 + 1;
    func_0x0cbbb510(auStack_44,0,0x1c);
    uStack_3c = FUN_0cac51c8(piVar1[3] * 0x24);
    iVar2 = FUN_0cac67d4(param_1,*piRam2013b628,piVar9,auStack_44);
    if (iVar2 == 0) {
      iVar2 = FUN_0cac68bc(auStack_44,piVar9,piRam2013b628 + 0x20);
      FUN_0cac5278(uStack_3c);
      piVar3 = piRam2013b628;
      if (iVar2 == 0) {
        piVar7 = piRam2013b628 + 0x27;
        piRam2013b628[1] = piRam2013b628[1] + 1;
        iStack_50 = FUN_0cac6e9c(piVar3 + 0x20,piVar9,piVar7);
        if (iStack_50 != 0) {
          return iStack_50;
        }
        piVar3 = piRam2013b628 + 0x27;
        piRam2013b628[2] = (uint)piRam2013b628[1] / 0x19;
        FUN_0cac7ad8(piVar3,piVar9);
        FUN_0cac7696(piRam2013b628 + 0x27,piRam2013b628[2],piVar9);
        iStack_4c = iStack_50;
        iStack_48 = iStack_50;
        iStack_48 = FUN_0cac51c8(piVar1[3] * 0x2c);
        FUN_0cac8088(piVar9,piRam2013b628 + 0x27,piRam2013b628[2],&iStack_50);
        FUN_0cac80e0(piVar9,piRam2013b628 + 0x27,piRam2013b628[2],&iStack_50);
        FUN_0cac830a(piRam2013b628 + 0x30,&iStack_50,piVar9,piRam2013b628 + 0x2f);
        piVar3 = piRam2013b628 + 0x31;
        puVar4 = (undefined4 *)FUN_0cac51c8(4);
        puVar5 = (undefined4 *)FUN_0cac51c8(4);
        iVar2 = FUN_0cac83d8(piRam2013b628 + 0x27,piVar9,piVar3,puVar4,piRam2013b628 + 0x30);
        uVar10 = FUN_0cac8850(*puVar4,piVar9);
        iVar8 = piVar1[0x16];
        *puVar5 = uVar10;
        if ((iVar8 == 1) &&
           ((int)((uint)(*(float *)(iStack_48 + 4) < (float)(uint)piVar1[0x17]) << 0x1f) < 0)) {
          uVar10 = FUN_0cac88b8(*puVar4,piVar9);
          *puVar5 = uVar10;
        }
        FUN_0cac84c0(piVar9,&iStack_50,puVar5,piRam2013b628 + 0x2f);
        uVar10 = FUN_0cac51c8(4);
        uVar6 = FUN_0cac51c8(1);
        FUN_0cac85cc(piVar9,piRam2013b628 + 0x2f,piRam2013b628[2],uVar10,uVar6);
        FUN_0cac8eb0(piRam2013b628 + 0x27,piVar9,piRam2013b628 + 0x39);
        FUN_0cac60c4(piVar9,puVar4,uVar10,uVar6,iStack_48,piRam2013b628 + 0x39,piRam2013b628 + 0x2f,
                     param_2);
        FUN_0cac5278(iStack_48);
        FUN_0cac5278(puVar4);
        FUN_0cac5278(puVar5);
        FUN_0cac5278(uVar10);
        FUN_0cac5278(uVar6);
        return iVar2;
      }
    }
    FUN_0cac5fd4(piVar9,piRam2013b628 + 0x2f,param_2);
  }
  return iVar2;
}



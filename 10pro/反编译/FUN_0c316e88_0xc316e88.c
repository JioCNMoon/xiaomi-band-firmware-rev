// FUN_0c316e88 @ 0xc316e88  (thumb)

uint FUN_0c316e88(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uStack_b0;
  int iStack_a8;
  
  uStack_b0 = 10;
  iStack_a8 = 0;
  puVar4 = (undefined1 *)(param_1 + 0x1450);
  iVar1 = FUN_0c13dab4(*(undefined4 *)(param_1 + 0x6f8),1,10,&uStack_b0,0x10);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb5d658,0x2cd01108,0xe5);
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  uVar5 = param_2 - 1;
  uVar3 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = FUN_0c195d00(param_1 + 0x6f8,puVar4 + uVar3,uVar5 - uVar3);
      if (iVar1 < 1) {
        if (iVar1 != 0) {
          FUN_0c19336c(iVar1,&uStack_b0,0x80);
          FUN_0c130d20(3,0x2cb5d6cc,0x2cd01108,0xfb,&uStack_b0,iVar1);
          piVar2 = (int *)FUN_0c1245bc();
          return -*piVar2;
        }
        FUN_0c130d20(6,0x2cb5d6a0,0x2cd01108,0xf6,uVar3);
LAB_0c316f4a:
        if (uVar3 < uVar5) {
          return uVar3;
        }
        break;
      }
      uVar3 = uVar3 + iVar1;
      puVar4[uVar3] = 0;
      iVar1 = FUN_0c316db0(puVar4,uVar3);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb5d680,0x2cd01108,0xf0);
        goto LAB_0c316f4a;
      }
      uStack_b0 = 10;
      iStack_a8 = iVar1;
      FUN_0c13dab4(*(undefined4 *)(param_1 + 0x6f8),1,10,&uStack_b0,0x10);
    } while (uVar3 < uVar5);
    puVar4 = puVar4 + uVar5;
  }
  *puVar4 = 0;
  return uVar3;
}



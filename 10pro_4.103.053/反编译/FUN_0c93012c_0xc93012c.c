// FUN_0c93012c @ 0xc93012c  (thumb)

void FUN_0c93012c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint unaff_r6;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  pcVar4 = pcRam2011afa8;
  iVar3 = 0x2011afa8;
  if (pcRam2011afa8 != (code *)0x0) {
    if (iRam2011aff8 != 0) {
      FUN_0ca6c348(1,0x2011afd0);
      FUN_0ca6c348(1,0x2011afb8);
      if (cRam2011afe8 == '\0') {
        iVar3 = *(int *)(pcVar4 + 0x10);
        (**(code **)(*(int *)(iVar3 + 8) + 0xc))(*(undefined4 *)(iVar3 + 4));
      }
      cRam2011afe8 = '\0';
      FUN_0ca6c3d8(1,pcVar4 + 0x18);
      if (iRam2011aff8 != 0) {
        FUN_0ca57f88();
        iRam2011aff8 = 0;
      }
      if (iRam2011aff4 != 0) {
        FUN_0ca57f88();
        iRam2011aff4 = 0;
      }
      uRam2011affc = 0;
    }
    return;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x530,0);
  iVar3 = iVar3 * 0x80000;
  uVar5 = 1;
  *(undefined1 *)(iVar3 + 0xa8) = 1;
  FUN_0ca6c348(1,iVar3 + 0x30);
  if (*(int *)(iVar3 + 0xc0) < 1) {
    uVar6 = 0;
LAB_0c9301d8:
    FUN_0ca4ef40(6,0,0x2cce0840,uVar6);
    *(undefined4 *)(iVar3 + 0x19c8) = 0;
    *(undefined1 *)(iVar3 + 0xa8) = 0;
    return;
  }
  if (pcRam2011afa8 == (code *)0x0) {
    FUN_0ca3dfe4(0x2cce04d8,0x40f);
  }
  else {
    unaff_r6 = (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                         (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
    FUN_0ca6c348(1,iVar3 + 0x78);
    FUN_0ca6c348(1,iVar3 + 0x18);
    FUN_0ca6c348(1,iVar3 + 0x90);
    iVar1 = FUN_0c9324c0();
    if (iVar1 != 0) {
      FUN_0c932a28();
      FUN_0ca545cc(100000);
    }
    uVar5 = 0;
    uRam2011afb0 = 0;
    uRam2011afb4 = 0;
    uRam2011afa4 = 0;
    FUN_0c93012c();
    if (pcRam2011afa8 != (code *)0x0) {
      uVar2 = (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                        (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
      iVar1 = FUN_0c931930();
      uVar6 = FUN_0c931884();
      if (iVar1 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uVar6 ^ 1) & 0xff;
      }
      uVar6 = unaff_r6 | uVar2 | uVar6;
      FUN_0c9324a0();
      FUN_0c92eec0();
      *(undefined4 *)(iVar3 + 0xc0) = 0;
      FUN_0c92dc88(uRam2011afa0);
      goto LAB_0c9301d8;
    }
  }
  FUN_0ca3dfe4(0x2cce04d8,0x439);
  *(undefined2 *)(iVar3 + 0x34) = 0x11;
  puStack_48 = &stack0x00000268;
  uStack_44 = 0x2011afa8;
  uRam000000b9 = 3;
  iStack_54 = iVar3;
  uStack_50 = uVar5;
  uStack_4c = unaff_r6;
  if (iRam000000d1 == 0) {
    FUN_0c9328a0(0x11,0x11);
    FUN_0ca46938(0x2011af20,0x80,0x2cbe8de4,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
    FUN_0ca46938(0x2011aea0,0x80,0x2cc2c19c,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
    uStack_64 = uRam2ce0bcb8;
    uStack_60 = uRam2ce0bcbc;
    uStack_5c = uRam2ce0bcc0;
    iVar3 = FUN_0c92e564(&uStack_64);
    if (iVar3 < 0) {
      FUN_0ca4ef40(4,0,0x2cce0874);
    }
    iVar3 = FUN_0c9318c4();
    iVar1 = FUN_0c9317f8();
    if (iVar3 == 0) {
      if (iVar1 == 0) goto LAB_0c930402;
      FUN_0c931884();
      goto LAB_0c930402;
    }
    if (iVar1 == 0) goto LAB_0c930484;
    iVar3 = FUN_0c9300e0();
    if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
    pcVar4 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
    iVar1 = (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
    if (iVar1 != 0 || iVar3 != 0) goto LAB_0c930416;
    iRam000000d1 = 1;
    FUN_0ca4ef40(6,0,0x2cce08a8);
    pcVar4 = pcRam2011afa8;
    if (pcRam2011afa8 == (code *)0x0) {
LAB_0c93046e:
      FUN_0ca3dfe4(0x2cce04d8,0x181,pcVar4);
      while( true ) {
        FUN_0ca3dfe4(0x2cce04d8,0x439);
LAB_0c930484:
        FUN_0c931930();
LAB_0c930402:
        FUN_0c9300e0();
        if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
        pcVar4 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
        (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
LAB_0c930416:
        if (pcRam2011afa8 == (code *)0x0) break;
        (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                  (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
        FUN_0c93012c();
        if (pcRam2011afa8 != (code *)0x0) {
          (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                    (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
          FUN_0c931930();
          FUN_0c931884();
          FUN_0c92eec0();
          goto LAB_0c9302f2;
        }
      }
      goto LAB_0c930464;
    }
    FUN_0ca6c144(1,pcRam2011afa8 + 0x78,&UNK_0c930681);
    FUN_0ca6c144(1,0xa1,0xc92fa11,0x11);
  }
LAB_0c9302f2:
  FUN_0ca4ef40(6,0,0x2cce08c4,iRam000000d1);
  if ((iRam000000d1 < 1) && (iRam00000051 == 0)) {
    FUN_0ca4ef40(4,0,0x2cce08e4);
    FUN_0ca6c144(1,0x41,0xc9302dd,0x11);
  }
  else {
    uRam000000b9 = 2;
  }
  return;
LAB_0c930458:
  pcVar4 = pcRam2011afa8;
  FUN_0ca3dfe4(0x2cce04d8,0x3fe,0);
LAB_0c930464:
  FUN_0ca3dfe4(0x2cce04d8,0x40f);
  goto LAB_0c93046e;
}



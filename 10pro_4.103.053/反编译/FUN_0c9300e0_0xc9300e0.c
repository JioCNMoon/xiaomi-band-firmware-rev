// FUN_0c9300e0 @ 0xc9300e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c930126) */
/* WARNING: Removing unreachable block (ram,0x0c930138) */
/* WARNING: Removing unreachable block (ram,0x0c93013e) */
/* WARNING: Removing unreachable block (ram,0x0c930154) */
/* WARNING: Removing unreachable block (ram,0x0c93015e) */
/* WARNING: Removing unreachable block (ram,0x0c930174) */
/* WARNING: Removing unreachable block (ram,0x0c93017c) */
/* WARNING: Removing unreachable block (ram,0x0c930180) */
/* WARNING: Removing unreachable block (ram,0x0c930188) */
/* WARNING: Removing unreachable block (ram,0x0c93018c) */
/* WARNING: Removing unreachable block (ram,0x0c930190) */

undefined4 FUN_0c9300e0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  code *pcVar5;
  uint uVar6;
  uint unaff_r6;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  
  pcVar5 = pcRam2011afa8;
  FUN_0c92ff98(1);
  if (pcRam2011afa8 != (code *)0x0) {
    uVar1 = (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
    if (pcVar5 != (code *)0x0) {
      iVar4 = *(int *)(pcVar5 + 0x10);
      pcVar5 = *(code **)(*(int *)(iVar4 + 8) + 0x2c);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(*(undefined4 *)(iVar4 + 4),uRam200ebbd8);
      }
    }
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x430);
  in_r3 = in_r3 * 0x80000;
  uVar1 = 1;
  *(undefined1 *)(in_r3 + 0xa8) = 1;
  FUN_0ca6c348(1,in_r3 + 0x30);
  if (0 < *(int *)(in_r3 + 0xc0)) {
    if (pcRam2011afa8 == (code *)0x0) {
      FUN_0ca3dfe4(0x2cce04d8,0x40f);
    }
    else {
      unaff_r6 = (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                           (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
      FUN_0ca6c348(1,in_r3 + 0x78);
      FUN_0ca6c348(1,in_r3 + 0x18);
      FUN_0ca6c348(1,in_r3 + 0x90);
      iVar4 = FUN_0c9324c0();
      if (iVar4 != 0) {
        FUN_0c932a28();
        FUN_0ca545cc(100000);
      }
      uVar1 = 0;
      uRam2011afb0 = 0;
      uRam2011afb4 = 0;
      uRam2011afa4 = 0;
      FUN_0c93012c();
      if (pcRam2011afa8 != (code *)0x0) {
        uVar2 = (*(code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8))
                          (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
        iVar4 = FUN_0c931930();
        uVar6 = FUN_0c931884();
        if (iVar4 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = (uVar6 ^ 1) & 0xff;
        }
        uVar6 = unaff_r6 | uVar2 | uVar6;
        FUN_0c9324a0();
        FUN_0c92eec0();
        *(undefined4 *)(in_r3 + 0xc0) = 0;
        FUN_0c92dc88(uRam2011afa0);
        goto LAB_0c9301d8;
      }
    }
    FUN_0ca3dfe4(0x2cce04d8,0x439);
    *(undefined2 *)(in_r3 + 0x34) = 0x11;
    puStack_40 = &stack0x00000270;
    uStack_3c = 0x2011afa8;
    uRam000000b9 = 3;
    iStack_4c = in_r3;
    uStack_48 = uVar1;
    uStack_44 = unaff_r6;
    if (iRam000000d1 == 0) {
      FUN_0c9328a0(0x11,0x11);
      FUN_0ca46938(0x2011af20,0x80,0x2cbe8de4,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
      FUN_0ca46938(0x2011aea0,0x80,0x2cc2c19c,**(int **)(pcRam2011afa8 + 0x10) + 0x634);
      uStack_5c = uRam2ce0bcb8;
      uStack_58 = uRam2ce0bcbc;
      uStack_54 = uRam2ce0bcc0;
      iVar4 = FUN_0c92e564(&uStack_5c);
      if (iVar4 < 0) {
        FUN_0ca4ef40(4,0,0x2cce0874);
      }
      iVar4 = FUN_0c9318c4();
      iVar3 = FUN_0c9317f8();
      if (iVar4 == 0) {
        if (iVar3 == 0) goto LAB_0c930402;
        FUN_0c931884();
        goto LAB_0c930402;
      }
      if (iVar3 == 0) goto LAB_0c930484;
      iVar4 = FUN_0c9300e0();
      if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
      pcVar5 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
      iVar3 = (*pcVar5)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
      if (iVar3 != 0 || iVar4 != 0) goto LAB_0c930416;
      iRam000000d1 = 1;
      FUN_0ca4ef40(6,0,0x2cce08a8);
      pcVar5 = pcRam2011afa8;
      if (pcRam2011afa8 == (code *)0x0) {
LAB_0c93046e:
        FUN_0ca3dfe4(0x2cce04d8,0x181,pcVar5);
        while( true ) {
          FUN_0ca3dfe4(0x2cce04d8,0x439);
LAB_0c930484:
          FUN_0c931930();
LAB_0c930402:
          FUN_0c9300e0();
          if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930458;
          pcVar5 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
          (*pcVar5)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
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
    uVar1 = FUN_0ca4ef40(6,0,0x2cce08c4,iRam000000d1);
    if ((iRam000000d1 < 1) && (iRam00000051 == 0)) {
      FUN_0ca4ef40(4,0,0x2cce08e4);
      uVar1 = FUN_0ca6c144(1,0x41,0xc9302dd,0x11);
    }
    else {
      uRam000000b9 = 2;
    }
    return uVar1;
  }
  uVar6 = 0;
LAB_0c9301d8:
  uVar1 = FUN_0ca4ef40(6,0,0x2cce0840,uVar6);
  *(undefined4 *)(in_r3 + 0x19c8) = 0;
  *(undefined1 *)(in_r3 + 0xa8) = 0;
  return uVar1;
LAB_0c930458:
  pcVar5 = pcRam2011afa8;
  FUN_0ca3dfe4(0x2cce04d8,0x3fe,0);
LAB_0c930464:
  FUN_0ca3dfe4(0x2cce04d8,0x40f);
  goto LAB_0c93046e;
}



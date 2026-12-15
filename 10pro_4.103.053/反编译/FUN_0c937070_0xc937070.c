// FUN_0c937070 @ 0xc937070  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9370c4) */
/* WARNING: Removing unreachable block (ram,0x0c9370ca) */
/* WARNING: Removing unreachable block (ram,0x0c9370d0) */
/* WARNING: Removing unreachable block (ram,0x0c93715a) */
/* WARNING: Removing unreachable block (ram,0x0c9370e4) */
/* WARNING: Removing unreachable block (ram,0x0c937162) */
/* WARNING: Removing unreachable block (ram,0x0c9370fe) */
/* WARNING: Removing unreachable block (ram,0x0c937124) */
/* WARNING: Removing unreachable block (ram,0x0c93716c) */
/* WARNING: Removing unreachable block (ram,0x0c93712c) */
/* WARNING: Removing unreachable block (ram,0x0c937136) */
/* WARNING: Removing unreachable block (ram,0x0c937146) */
/* WARNING: Removing unreachable block (ram,0x0c93714a) */
/* WARNING: Removing unreachable block (ram,0x0c937176) */
/* WARNING: Removing unreachable block (ram,0x0c937182) */
/* WARNING: Removing unreachable block (ram,0x0c9371aa) */
/* WARNING: Removing unreachable block (ram,0x0c9371b4) */
/* WARNING: Removing unreachable block (ram,0x0c9371bc) */
/* WARNING: Removing unreachable block (ram,0x0c93719e) */
/* WARNING: Removing unreachable block (ram,0x0c9371de) */
/* WARNING: Removing unreachable block (ram,0x0c9371e6) */
/* WARNING: Removing unreachable block (ram,0x0c9371d8) */
/* WARNING: Removing unreachable block (ram,0x0c9371e8) */
/* WARNING: Removing unreachable block (ram,0x0c9371ee) */
/* WARNING: Removing unreachable block (ram,0x0c9371fa) */
/* WARNING: Removing unreachable block (ram,0x0c9371fe) */
/* WARNING: Removing unreachable block (ram,0x0c9371c2) */

undefined4 FUN_0c937070(int param_1)

{
  code *pcVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 in_lr;
  undefined4 uVar5;
  undefined8 uVar6;
  
code_r0x0c937070:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
  pcVar1 = (code *)(uint)bRam2011b386;
  if (pcVar1 != (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2cce22a8);
    *(undefined8 *)((int)register0x00000054 + -0x18) = 30000;
    uVar2 = FUN_0ca6c144(1,param_1 + 0x60,0xc937009,param_1);
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cce2274);
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
  uVar3 = *(undefined4 *)((int)register0x00000054 + -8);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -4);
  puVar4 = (undefined1 *)register0x00000054;
  do {
    register0x00000054 = (BADSPACEBASE *)(puVar4 + -0x18);
    *(undefined4 *)(puVar4 + -4) = uVar5;
    *(undefined4 *)(puVar4 + -8) = uVar3;
    *(undefined4 *)(puVar4 + -0xc) = uVar2;
    unaff_r4 = 0x2011b388;
    unaff_r7 = puVar4 + -0x10;
    if (pcRam2011b388 == (code *)0x0) {
      FUN_0ca3dfe4(0x2cce1d14,0x43b);
LAB_0c936fc8:
      FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936fd2:
      FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c936fdc:
      FUN_0ca3dfe4(0x2cce1d14,0xe8);
    }
    else {
      pcVar1 = *(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20);
      (*pcVar1)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0c936a08();
      FUN_0c942b1c();
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fc8;
      pcVar1 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
      (*pcVar1)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0ca545cc(5000);
      FUN_0c942abc();
      FUN_0c9368e0(1);
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fd2;
      pcVar1 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
      (*pcVar1)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fdc;
      (**(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20))
                (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
      FUN_0ca4ef40(6,0,0x2cce21dc);
      pcVar1 = pcRam2011b388;
      if (pcRam2011b388 != (code *)0x0) {
        *(undefined8 *)(puVar4 + -0x18) = 30000;
        uVar2 = FUN_0ca6c144(1,pcRam2011b388 + 0x60,0xc937071);
        return uVar2;
      }
    }
    in_lr = 0xc936ff1;
    uVar6 = FUN_0ca3dfe4(0x2cce1d14,0x142);
    *(char *)(unaff_r6 + 0x14) = (char)uVar6;
    if ((int)uVar6 == 0) break;
    *(undefined1 *)(unaff_r6 + 1) = 0xdc;
    *(undefined4 *)(puVar4 + -0x1c) = in_lr;
    *(undefined1 **)(puVar4 + -0x20) = unaff_r7;
    *(code **)(puVar4 + -0x24) = pcVar1 + 4;
    if (cRam2011b384 != '\0') {
      *(undefined8 *)(puVar4 + -0x30) = 30000;
      cRam2011b384 = 0;
      uVar2 = FUN_0ca6c144(1,0x71,0xc937009,0x11);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cce2244,(uint)pcVar1 >> 0x12);
    pcVar1 = (code *)0x2011b380;
    FUN_0c92d6d8(uRam2011b380,1);
    uVar2 = *(undefined4 *)(puVar4 + -0x24);
    uVar3 = *(undefined4 *)(puVar4 + -0x20);
    uVar5 = *(undefined4 *)(puVar4 + -0x1c);
    puVar4 = puVar4 + -0x18;
  } while( true );
  *(undefined1 *)((ulonglong)uVar6 >> 0x20) = (char)((ulonglong)uVar6 >> 0x20);
  param_1 = 0x11;
  goto code_r0x0c937070;
}



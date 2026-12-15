// FUN_0c936f30 @ 0xc936f30  (thumb)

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

undefined4 FUN_0c936f30(void)

{
  undefined4 uVar1;
  code *in_r3;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar2;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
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
      in_r3 = *(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20);
      (*in_r3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0c936a08();
      FUN_0c942b1c();
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fc8;
      in_r3 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
      (*in_r3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),0);
      FUN_0ca545cc(5000);
      FUN_0c942abc();
      FUN_0c9368e0(1);
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fd2;
      in_r3 = (code *)**(undefined4 **)(*(int *)(pcRam2011b388 + 0x10) + 8);
      (*in_r3)(*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
      if (pcRam2011b388 == (code *)0x0) goto LAB_0c936fdc;
      (**(code **)(*(int *)(*(int *)(pcRam2011b388 + 0x10) + 8) + 0x20))
                (*(undefined4 *)(*(int *)(pcRam2011b388 + 0x10) + 4),1);
      FUN_0ca4ef40(6,0,0x2cce21dc);
      in_r3 = pcRam2011b388;
      if (pcRam2011b388 != (code *)0x0) {
        *(undefined8 *)((int)register0x00000054 + -0x18) = 30000;
        uVar1 = FUN_0ca6c144(1,pcRam2011b388 + 0x60,0xc937071);
        return uVar1;
      }
    }
    uVar1 = 0xc936ff1;
    uVar2 = FUN_0ca3dfe4(0x2cce1d14,0x142);
    *(char *)(unaff_r6 + 0x14) = (char)uVar2;
    if ((int)uVar2 == 0) {
      *(undefined1 *)((ulonglong)uVar2 >> 0x20) = (char)((ulonglong)uVar2 >> 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
      *(undefined1 **)((int)register0x00000054 + -0x20) =
           (undefined1 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2011b388;
      in_r3 = (code *)(uint)bRam2011b386;
      if (in_r3 != (code *)0x0) {
        FUN_0ca4ef40(6,0,0x2cce22a8);
        *(undefined8 *)((int)register0x00000054 + -0x30) = 30000;
        uVar1 = FUN_0ca6c144(1,0x71,0xc937009,0x11);
        return uVar1;
      }
      FUN_0ca4ef40(3,0,0x2cce2274);
      unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
      unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x20);
      in_lr = *(undefined4 *)((int)register0x00000054 + -0x1c);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
    else {
      *(undefined1 *)(unaff_r6 + 1) = 0xdc;
      *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
      *(undefined1 **)((int)register0x00000054 + -0x20) =
           (undefined1 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x24) = in_r3 + 4;
      if (cRam2011b384 != '\0') {
        *(undefined8 *)((int)register0x00000054 + -0x30) = 30000;
        cRam2011b384 = 0;
        uVar1 = FUN_0ca6c144(1,0x71,0xc937009,0x11);
        return uVar1;
      }
      FUN_0ca4ef40(3,0,0x2cce2244,(uint)in_r3 >> 0x12);
      in_r3 = (code *)0x2011b380;
      FUN_0c92d6d8(uRam2011b380,1);
      unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
      unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x20);
      in_lr = *(undefined4 *)((int)register0x00000054 + -0x1c);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    }
  } while( true );
}



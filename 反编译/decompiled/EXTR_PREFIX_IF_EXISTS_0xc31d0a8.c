/* EXTR_PREFIX_IF_EXISTS @ 0xc31d0a8 */

void EXTR_PREFIX_IF_EXISTS(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  int unaff_r6;
  int *piVar4;
  int *piVar5;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  func_0x0c14a628();
  func_0x0c323988(1);
  puVar1 = puRam0c31d01c;
  *puRam0c31d01c = unaff_r9;
  puVar1[1] = unaff_r10;
  piVar5 = piRam0c31d068 + 3;
  piVar4 = piRam0c31d068;
  do {
    piVar4 = piVar4 + 1;
    if (*piVar4 != 0) {
      (**(code **)(*piVar4 + 0xc))();
    }
  } while (piVar5 != piVar4);
  func_0x0c130d74(4,uRam0c31d020,uRam0c31d014,(int)*(char *)(unaff_r6 + 0x1c));
  uVar3 = uRam0c31d028;
  puVar2 = puRam0c31d024;
  *(undefined1 *)(unaff_r6 + 0x1c) = unaff_r4;
  *puVar2 = unaff_r4;
  func_0x0c147124(uVar3);
  return;
}


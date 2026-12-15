// dfx_device_register @ 0xc2f90e1  (thumb)

/* WARNING: Possible PIC construction at 0x0c2f9100: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f9114: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f9138: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f916c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f9186: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f919e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f91b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f91d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c2f91ea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c2f91d6) */
/* WARNING: Removing unreachable block (ram,0x0c2f91bc) */
/* WARNING: Removing unreachable block (ram,0x0c2f91a2) */
/* WARNING: Removing unreachable block (ram,0x0c2f918a) */
/* WARNING: Removing unreachable block (ram,0x0c2f9170) */
/* WARNING: Removing unreachable block (ram,0x0c2f913c) */
/* WARNING: Removing unreachable block (ram,0x0c2f9118) */
/* WARNING: Removing unreachable block (ram,0x0c2f9128) */
/* WARNING: Removing unreachable block (ram,0x0c2f9150) */
/* WARNING: Removing unreachable block (ram,0x0c2f915a) */
/* WARNING: Removing unreachable block (ram,0x0c2f918c) */
/* WARNING: Removing unreachable block (ram,0x0c2f91be) */
/* WARNING: Removing unreachable block (ram,0x0c2f91e4) */
/* WARNING: Removing unreachable block (ram,0x0c2f91c2) */
/* WARNING: Removing unreachable block (ram,0x0c2f9190) */
/* WARNING: Removing unreachable block (ram,0x0c2f915e) */
/* WARNING: Removing unreachable block (ram,0x0c2f912e) */
/* WARNING: Removing unreachable block (ram,0x0c2f9130) */
/* WARNING: Removing unreachable block (ram,0x0c2f9104) */
/* WARNING: Removing unreachable block (ram,0x0c2f91ee) */

void dfx_device_register(int param_1)

{
  if (*(int *)(param_1 + 0x2e0) == 0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x2e0) + 4) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2de566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 100) + 8))();
  return;
}



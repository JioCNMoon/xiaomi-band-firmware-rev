// tile_destroy @ 0xc40b685  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40b6ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void tile_destroy(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c40b6ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))
            ((int)*(undefined8 *)(param_1 + 0x10),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x18),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x18) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x20),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x28),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x30),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x38));
  return;
}



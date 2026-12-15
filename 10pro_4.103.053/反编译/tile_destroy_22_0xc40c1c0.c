// tile_destroy_22 @ 0xc40c1c0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40c1e2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void tile_destroy_22(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c40c1e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            ((int)*(undefined8 *)(param_1 + 0x10),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x18),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x18) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x20),
             (int)((ulonglong)*(undefined8 *)(param_1 + 0x20) >> 0x20),
             (int)*(undefined8 *)(param_1 + 0x28));
  return;
}



//  @ 0xc461f40  (thumb)

/* WARNING: Possible PIC construction at 0x0c461f72: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461f82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461f92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461fa2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461fb2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461fce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461fde: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c461fec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c461fe2) */
/* WARNING: Removing unreachable block (ram,0x0c461fd2) */
/* WARNING: Removing unreachable block (ram,0x0c461fa6) */
/* WARNING: Removing unreachable block (ram,0x0c461f96) */
/* WARNING: Removing unreachable block (ram,0x0c461f86) */
/* WARNING: Removing unreachable block (ram,0x0c461f76) */
/* WARNING: Removing unreachable block (ram,0x0c461f8c) */
/* WARNING: Removing unreachable block (ram,0x0c461f9c) */
/* WARNING: Removing unreachable block (ram,0x0c461fac) */
/* WARNING: Removing unreachable block (ram,0x0c461fb6) */
/* WARNING: Removing unreachable block (ram,0x0c461fc2) */
/* WARNING: Removing unreachable block (ram,0x0c461fc6) */
/* WARNING: Removing unreachable block (ram,0x0c461fb2) */
/* WARNING: Removing unreachable block (ram,0x0c461fa0) */
/* WARNING: Removing unreachable block (ram,0x0c461f90) */
/* WARNING: Removing unreachable block (ram,0x0c461f80) */
/* WARNING: Removing unreachable block (ram,0x0c461ff0) */

void FUN_0c461f40(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\x02') {
      func_0x0c18b3e0(2,0x2c76a048,0x2c77f750,0x49,0x2c76a048,2,*(int *)(param_1 + 0x5c) << 1,
                      *(int *)(param_1 + 0x68) << 1,*(undefined4 *)(param_1 + 0x6c),
                      *(undefined4 *)(param_1 + 0x74));
    }
    else {
      func_0x0c18b3e0(2,0x2c76a048,0x2c77f750,0x49,0x2c76a048,*param_1,
                      *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x74));
    }
    (*pcRam200a08f4)(*(undefined4 *)(param_1 + 0x28));
    return;
  }
  return;
}



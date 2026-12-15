// FUN_0c737dc0 @ 0xc737dc0  (thumb)

/* WARNING: Possible PIC construction at 0x0c737de2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c737e1a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c737e82: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c737e1e) */
/* WARNING: Removing unreachable block (ram,0x0c737e34) */
/* WARNING: Removing unreachable block (ram,0x0c737eca) */
/* WARNING: Removing unreachable block (ram,0x0c737ede) */
/* WARNING: Removing unreachable block (ram,0x0c737ef2) */
/* WARNING: Removing unreachable block (ram,0x0c737efe) */
/* WARNING: Removing unreachable block (ram,0x0c737f06) */
/* WARNING: Removing unreachable block (ram,0x0c737e44) */
/* WARNING: Removing unreachable block (ram,0x0c737e4a) */
/* WARNING: Removing unreachable block (ram,0x0c737e7a) */
/* WARNING: Removing unreachable block (ram,0x0c737e5c) */
/* WARNING: Removing unreachable block (ram,0x0c737e66) */
/* WARNING: Removing unreachable block (ram,0x0c737f1a) */
/* WARNING: Removing unreachable block (ram,0x0c737e6e) */
/* WARNING: Removing unreachable block (ram,0x0c737e72) */
/* WARNING: Removing unreachable block (ram,0x0c737e7e) */
/* WARNING: Removing unreachable block (ram,0x0c737de6) */
/* WARNING: Removing unreachable block (ram,0x0c737ec6) */
/* WARNING: Removing unreachable block (ram,0x0c737dfe) */
/* WARNING: Removing unreachable block (ram,0x0c737f08) */
/* WARNING: Removing unreachable block (ram,0x0c737f14) */
/* WARNING: Removing unreachable block (ram,0x0c737f18) */
/* WARNING: Removing unreachable block (ram,0x0c737e10) */
/* WARNING: Removing unreachable block (ram,0x0c737e16) */
/* WARNING: Removing unreachable block (ram,0x0c737e86) */
/* WARNING: Removing unreachable block (ram,0x0c737ec2) */
/* WARNING: Removing unreachable block (ram,0x0c737e9a) */
/* WARNING: Removing unreachable block (ram,0x0c737f20) */
/* WARNING: Removing unreachable block (ram,0x0c737f2a) */
/* WARNING: Removing unreachable block (ram,0x0c737f2c) */
/* WARNING: Removing unreachable block (ram,0x0c737eac) */
/* WARNING: Removing unreachable block (ram,0x0c737eb2) */

void FUN_0c737dc0(int param_1)

{
  uint uVar1;
  byte abStack_28 [8];
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 != 0) {
    (**(code **)(uVar1 + 0x24))(abStack_28,uVar1,0x22,0);
    uVar1 = (uint)abStack_28[0];
  }
  (*(code *)0x1c065829)(param_1 + 0x3c,uVar1);
  return;
}



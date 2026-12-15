// FUN_0c89bbe0 @ 0xc89bbe0  (thumb)

/* WARNING: Possible PIC construction at 0x0c89bc18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89bca6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89bce4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89bcaa) */
/* WARNING: Removing unreachable block (ram,0x0c89bc1c) */
/* WARNING: Removing unreachable block (ram,0x0c89bce8) */
/* WARNING: Removing unreachable block (ram,0x0c89bc84) */
/* WARNING: Removing unreachable block (ram,0x0c89bcba) */
/* WARNING: Removing unreachable block (ram,0x0c89bc8c) */
/* WARNING: Removing unreachable block (ram,0x0c89bcc8) */
/* WARNING: Removing unreachable block (ram,0x0c89bc98) */
/* WARNING: Removing unreachable block (ram,0x0c89bca0) */
/* WARNING: Removing unreachable block (ram,0x0c89bca2) */

void FUN_0c89bbe0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar2 = *(uint *)(param_2 + 0x44) & 0x80 | 0x72;
  if (*(char *)(param_2 + 0x3c) == '\x01') {
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(uint *)(param_2 + 0x44) = uVar2;
    *(undefined4 *)(param_2 + 0x10c) = 0xc89b85d;
    uVar1 = FUN_0c87c9d0(param_2);
    *(undefined4 *)(param_2 + 0x38) = uVar1;
  }
  else {
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(uint *)(param_2 + 0x44) = uVar2;
    *(undefined4 *)(param_2 + 0x10c) = 0xc89b85d;
    *(undefined1 *)(param_2 + 0x3c) = 0;
    uVar1 = func_0x0c597170();
    *(undefined4 *)(param_2 + 0x34) = uVar1;
  }
  (*(code *)0x1c029345)(uVar1,8);
  return;
}



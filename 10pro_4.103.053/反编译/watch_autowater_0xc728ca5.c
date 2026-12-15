// watch_autowater @ 0xc728ca5  (thumb)

/* WARNING: Possible PIC construction at 0x0c728a9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728be6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bc6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728c62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728c26: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c728c66) */
/* WARNING: Removing unreachable block (ram,0x0c728ba2) */
/* WARNING: Removing unreachable block (ram,0x0c728b6a) */
/* WARNING: Removing unreachable block (ram,0x0c728b26) */
/* WARNING: Removing unreachable block (ram,0x0c728bfa) */
/* WARNING: Removing unreachable block (ram,0x0c728b36) */
/* WARNING: Removing unreachable block (ram,0x0c728b16) */
/* WARNING: Removing unreachable block (ram,0x0c728bca) */
/* WARNING: Removing unreachable block (ram,0x0c728bba) */
/* WARNING: Removing unreachable block (ram,0x0c728bea) */
/* WARNING: Removing unreachable block (ram,0x0c728bda) */
/* WARNING: Removing unreachable block (ram,0x0c728a9e) */
/* WARNING: Removing unreachable block (ram,0x0c728bd6) */
/* WARNING: Removing unreachable block (ram,0x0c728aaa) */
/* WARNING: Removing unreachable block (ram,0x0c728c2a) */
/* WARNING: Removing unreachable block (ram,0x0c728b74) */
/* WARNING: Removing unreachable block (ram,0x0c728c34) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_autowater(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  func_0x0ca4ef40(6,0,_DAT_0c728cd8,_DAT_0c728cd4,_DAT_0c728cd0);
  puVar2 = (undefined4 *)func_0x0c597408(param_1);
  puVar2[0x10] = 1;
  if (puVar2[0x10] != 0) {
    func_0x0c596cf0(*puVar2,1);
    func_0x0c596cf0(puVar2[1],1);
    func_0x0c596cf0(puVar2[2],1);
    if (puVar2[0x10] == 1) {
      (**(code **)(puVar2[0x13] + 0x2c))();
      uVar1 = puVar2[3];
      goto SUB_0c5964b8;
    }
  }
  func_0x0c596cf0(puVar2[3],1);
  func_0x0c596cf0(puVar2[4],1);
  func_0x0c596cf0(puVar2[5],1);
  func_0x0c596cf0(puVar2[6],1);
  if (puVar2[0x10] != 2) {
    func_0x0c596cf0(puVar2[7],1);
    func_0x0c596cf0(puVar2[8],1);
    func_0x0c596cf0(puVar2[9],1);
    func_0x0c596cf0(puVar2[10],1);
    func_0x0c5963e8(puVar2[7],_DAT_0c728c68);
                    /* WARNING: Could not recover jumptable at 0x0c5966a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5966a4)(puVar2[8],0xffffff,0);
    return;
  }
  func_0x0c5964b8();
  uVar1 = puVar2[8];
SUB_0c5964b8:
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(uVar1,1);
  return;
}



// FUN_0c63fcee @ 0xc63fcee  (thumb)

/* WARNING: Possible PIC construction at 0x0c63fd38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6402d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c640338: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6402dc) */
/* WARNING: Removing unreachable block (ram,0x0c63fd3c) */
/* WARNING: Removing unreachable block (ram,0x0c640050) */
/* WARNING: Removing unreachable block (ram,0x0c6402f6) */
/* WARNING: Removing unreachable block (ram,0x0c640122) */
/* WARNING: Removing unreachable block (ram,0x0c6401a2) */
/* WARNING: Removing unreachable block (ram,0x0c6401de) */
/* WARNING: Removing unreachable block (ram,0x0c6401e8) */
/* WARNING: Removing unreachable block (ram,0x0c640304) */
/* WARNING: Removing unreachable block (ram,0x0c640306) */
/* WARNING: Removing unreachable block (ram,0x0c640348) */
/* WARNING: Removing unreachable block (ram,0x0c64030a) */
/* WARNING: Removing unreachable block (ram,0x0c6401f4) */
/* WARNING: Removing unreachable block (ram,0x0c640388) */
/* WARNING: Removing unreachable block (ram,0x0c640202) */
/* WARNING: Removing unreachable block (ram,0x0c640226) */
/* WARNING: Removing unreachable block (ram,0x0c64022a) */
/* WARNING: Removing unreachable block (ram,0x0c64022e) */
/* WARNING: Removing unreachable block (ram,0x0c640230) */
/* WARNING: Removing unreachable block (ram,0x0c640314) */
/* WARNING: Removing unreachable block (ram,0x0c64031e) */
/* WARNING: Removing unreachable block (ram,0x0c640332) */
/* WARNING: Removing unreachable block (ram,0x0c6401ac) */
/* WARNING: Removing unreachable block (ram,0x0c64033c) */
/* WARNING: Removing unreachable block (ram,0x0c6401ae) */
/* WARNING: Removing unreachable block (ram,0x0c6401ba) */
/* WARNING: Removing unreachable block (ram,0x0c6402ac) */
/* WARNING: Removing unreachable block (ram,0x0c6402cc) */
/* WARNING: Removing unreachable block (ram,0x0c6402d4) */
/* WARNING: Removing unreachable block (ram,0x0c6401c4) */
/* WARNING: Removing unreachable block (ram,0x0c6401c6) */
/* WARNING: Removing unreachable block (ram,0x0c6401ca) */
/* WARNING: Removing unreachable block (ram,0x0c640262) */
/* WARNING: Removing unreachable block (ram,0x0c640282) */
/* WARNING: Removing unreachable block (ram,0x0c64028a) */
/* WARNING: Removing unreachable block (ram,0x0c6401d4) */

void FUN_0c63fcee(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)func_0x0c596910(0x5c);
  puRam201067c0 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[10] = param_1;
    *puVar2 = param_2;
    uVar3 = FUN_0c63e7d8(0);
    puVar1 = puRam201067c0;
    puVar2[0xc] = uVar3;
    if (puVar1[0xc] == 0) {
      FUN_0ca4ef40(3,0,0x2cc52184,0x2cc51ddc,0x2cdc975c);
    }
    else {
      (**(code **)(puVar1[0xc] + 0x28))();
    }
    puVar2 = puRam201067c0;
    puRam201067c0[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x11] = 0;
    puVar2[0x14] = 0;
    (*(code *)0x1c029345)(param_2,0x10);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc52170,0x2cc51ddc,0x2cdc975c);
  return;
}



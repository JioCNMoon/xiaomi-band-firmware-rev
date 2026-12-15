// FUN_0c607404 @ 0xc607404  (thumb)

/* WARNING: Possible PIC construction at 0x0c6074c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6074ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607596: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607540: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60759a) */
/* WARNING: Removing unreachable block (ram,0x0c6074ee) */
/* WARNING: Removing unreachable block (ram,0x0c607546) */
/* WARNING: Removing unreachable block (ram,0x0c6074f8) */
/* WARNING: Removing unreachable block (ram,0x0c607544) */
/* WARNING: Removing unreachable block (ram,0x0c6074c6) */
/* WARNING: Removing unreachable block (ram,0x0c607574) */
/* WARNING: Removing unreachable block (ram,0x0c6074d2) */

void FUN_0c607404(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_40;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    return;
  }
  if ((((param_2 != 0) && (puVar5 = *(undefined4 **)(param_1 + 0x48), puVar5 != (undefined4 *)0x0))
      && (iStack_2c = FUN_0c6072ac(puVar5), iStack_2c == 0)) &&
     (iVar1 = func_0x0c596490(param_2,0x10000000), iVar1 != 0)) {
    iStack_28 = iStack_2c;
    iStack_24 = iStack_2c;
    FUN_0c607308(puVar5,&iStack_2c);
    iVar1 = func_0x0c597210(param_2,1);
    if (iVar1 != 0) {
      FUN_0c5ff3c8(iVar1,0x60,iStack_2c,iStack_28,iStack_24,1,0,0,0);
      iVar1 = func_0x0c597210(param_2,2);
      iVar2 = func_0x0c597210(param_2,3);
      iVar3 = func_0x0c597210(param_2,4);
      if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
        iVar2 = FUN_0c609484(0,*puVar5);
        if (iVar2 == 0) {
          func_0x0c5966a0(iVar1,0x545d63,0);
          (*(code *)0x1c075625)(iVar1,0x2cbd9654);
          return;
        }
        uStack_40 = CONCAT13(uStack_40._3_1_,0xff0000);
        uStack_40 = CONCAT22(uStack_40._2_2_,0x5c0b);
        func_0x0c5966a0(iVar1,uStack_40,0);
        uVar4 = FUN_0c609484(0,*puVar5);
        (*(code *)0x1c0756b1)(iVar1,0x2cc355d4,uVar4);
        return;
      }
    }
  }
  return;
}



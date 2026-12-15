// FUN_0c71276c @ 0xc71276c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7121e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7122da: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7122f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c71231c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7122f6) */
/* WARNING: Removing unreachable block (ram,0x0c7122de) */
/* WARNING: Removing unreachable block (ram,0x0c71230e) */
/* WARNING: Removing unreachable block (ram,0x0c7122ea) */
/* WARNING: Removing unreachable block (ram,0x0c7121e8) */
/* WARNING: Removing unreachable block (ram,0x0c712320) */

void FUN_0c71276c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = puRam2010a30c;
  if (param_2 != 0x12) {
    return;
  }
  if (puRam2010a30c != (undefined4 *)0x0) {
    uVar3 = puRam2010a30c[8];
    uVar2 = FUN_0ca41974(0x2cc7b7c0);
    FUN_0c5f97ec(uVar3,uVar2);
    FUN_0c7124dc(puVar1);
    if (puVar1[9] != 0) {
      FUN_0c5f7f48();
      puVar1[9] = 0;
    }
    if (puVar1[4] == 0) {
      uVar2 = FUN_0c89e6c8(*puVar1);
      puVar1[4] = uVar2;
    }
    else {
      func_0x0c5972e8();
    }
    FUN_0c71269c(puVar1);
    if (puVar1[5] == 0) {
      uVar2 = FUN_0c89e6c8(*puVar1);
      puVar1[5] = uVar2;
    }
    else {
      func_0x0c5972e8();
    }
    FUN_0c712354(puVar1);
    if (puVar1[6] == 0) {
      uVar2 = FUN_0c89e6c8(*puVar1);
      puVar1[6] = uVar2;
    }
    else {
      func_0x0c5972e8();
    }
    FUN_0c71240c(puVar1);
    FUN_0c711f70(puVar1);
    func_0x0c5972e8(puVar1[7]);
    FUN_0c89e70c(puVar1[7],1);
    uVar2 = func_0x0c595bb0(puVar1[7]);
    func_0x0c597388();
    func_0x0c596248(uVar2,0x200007d1);
    func_0x0c5964b8(uVar2,0x10);
    uVar2 = func_0x0c5965a8(uVar2);
    func_0x0c5963e8(uVar2,0x2cc4cdd0);
    (*(code *)0x1c02afdd)(uVar2,2,0);
    return;
  }
  return;
}



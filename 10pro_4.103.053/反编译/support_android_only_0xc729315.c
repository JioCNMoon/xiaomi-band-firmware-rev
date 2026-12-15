// support_android_only @ 0xc729315  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c48a) */
/* WARNING: Removing unreachable block (ram,0x0c72c48e) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_android_only(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = _DAT_0c729364;
  func_0x0ca4ef40(6,0,_DAT_0c729368,_DAT_0c72936c);
  puVar3 = (undefined4 *)func_0x0c597408(param_1);
  if (puVar3[0x10] == 1) {
    uStack_14 = CONCAT22(uStack_14._2_2_,3);
    (**(code **)(puVar3[0x13] + 0xc))(puVar3[0x13],uStack_14);
    uVar2 = _DAT_0c72c4ec;
    uVar4 = 0x13;
    func_0x0ca4ef40(6,0,_DAT_0c72c4f4,_DAT_0c72c4f0,_DAT_0c72c4ec,0x13);
    piVar1 = _DAT_0c72c4f8;
    if (*_DAT_0c72c4f8 == 0x13) {
      func_0x0ca4ef40(6,0,_DAT_0c72c508,_DAT_0c72c4f0,uVar2,uVar4);
    }
    else {
      func_0x0ca4ef40(6,0,_DAT_0c72c504,_DAT_0c72c4f0,uVar2,uVar4);
      *_DAT_0c72c4fc = 3;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_3e = 0x41;
      uStack_40 = 3;
      (**(code **)(_DAT_0c72c500 + 4))(auStack_44);
      *piVar1 = 3;
    }
    return;
  }
  puVar3[0x10] = 1;
  if (puVar3[0x10] != 0) {
    func_0x0c596cf0(*puVar3,1);
    func_0x0c596cf0(puVar3[1],1);
    func_0x0c596cf0(puVar3[2],1);
    if (puVar3[0x10] == 1) {
      (**(code **)(puVar3[0x13] + 0x2c))();
      uVar2 = puVar3[3];
      goto SUB_0c5964b8;
    }
  }
  func_0x0c596cf0(puVar3[3],1);
  func_0x0c596cf0(puVar3[4],1);
  func_0x0c596cf0(puVar3[5],1);
  func_0x0c596cf0(puVar3[6],1);
  if (puVar3[0x10] != 2) {
    func_0x0c596cf0(puVar3[7],1);
    func_0x0c596cf0(puVar3[8],1);
    func_0x0c596cf0(puVar3[9],1);
    func_0x0c596cf0(puVar3[10],1);
    func_0x0c5963e8(puVar3[7],_DAT_0c728c68);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
                    /* WARNING: Could not recover jumptable at 0x0c5966a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5966a4)(puVar3[8],uStack_20,0);
    return;
  }
  func_0x0c5964b8();
  uVar2 = puVar3[8];
SUB_0c5964b8:
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(uVar2,1);
  return;
}



// support_android_only_3 @ 0xc729314  (thumb)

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

void support_android_only_3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd7dc8;
  FUN_0ca4ef40(6,0,0x2cc81e94,0x2cc805e4);
  puVar2 = (undefined4 *)func_0x0c597408(param_1);
  if (puVar2[0x10] == 1) {
    uStack_14 = CONCAT22(uStack_14._2_2_,3);
    (**(code **)(puVar2[0x13] + 0xc))(puVar2[0x13],uStack_14);
    uVar1 = 0x13;
    FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0x13);
    if (iRam200df7a4 == 0x13) {
      FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar1);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc8310c,0x2cc805e4,0x2cdd8280,uVar1);
      uRam200df7a8 = 3;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 3;
      uStack_3e = 0x41;
      (*pcRam200eae94)(auStack_44);
      iRam200df7a4 = 3;
    }
    return;
  }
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
    func_0x0c5963e8(puVar2[7],0x2cc81d80);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
    (*(code *)0x2c5bb5)(puVar2[8],uStack_20,0);
    return;
  }
  func_0x0c5964b8();
  uVar1 = puVar2[8];
SUB_0c5964b8:
  (*(code *)0x1c029345)(uVar1,1);
  return;
}



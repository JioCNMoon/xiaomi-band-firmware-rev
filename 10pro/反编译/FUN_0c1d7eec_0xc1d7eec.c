// FUN_0c1d7eec @ 0xc1d7eec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1d7f76) */
/* WARNING: Removing unreachable block (ram,0x0c1d7f9c) */
/* WARNING: Removing unreachable block (ram,0x0c1d7f9e) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fa0) */
/* WARNING: Removing unreachable block (ram,0x0c1d7faa) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fae) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fb0) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fb4) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fbc) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fcc) */
/* WARNING: Removing unreachable block (ram,0x0c1d7fd6) */
/* WARNING: Removing unreachable block (ram,0x0c1d8114) */
/* WARNING: Removing unreachable block (ram,0x0c1d812c) */
/* WARNING: Removing unreachable block (ram,0x0c1d8166) */
/* WARNING: Removing unreachable block (ram,0x0c1d7ffa) */
/* WARNING: Removing unreachable block (ram,0x0c1d8006) */
/* WARNING: Removing unreachable block (ram,0x0c1d8008) */
/* WARNING: Removing unreachable block (ram,0x0c1d800a) */
/* WARNING: Removing unreachable block (ram,0x0c1d8014) */
/* WARNING: Removing unreachable block (ram,0x0c1d8018) */
/* WARNING: Removing unreachable block (ram,0x0c1d8020) */
/* WARNING: Removing unreachable block (ram,0x0c1d8030) */
/* WARNING: Removing unreachable block (ram,0x0c1d803a) */
/* WARNING: Removing unreachable block (ram,0x0c1d813e) */
/* WARNING: Removing unreachable block (ram,0x0c1d8154) */
/* WARNING: Removing unreachable block (ram,0x0c1d8184) */
/* WARNING: Removing unreachable block (ram,0x0c1d805c) */
/* WARNING: Removing unreachable block (ram,0x0c1d8066) */
/* WARNING: Removing unreachable block (ram,0x0c1d8068) */
/* WARNING: Removing unreachable block (ram,0x0c1d806a) */
/* WARNING: Removing unreachable block (ram,0x0c1d806e) */
/* WARNING: Removing unreachable block (ram,0x0c1d808c) */
/* WARNING: Removing unreachable block (ram,0x0c1d808e) */
/* WARNING: Removing unreachable block (ram,0x0c1d8090) */
/* WARNING: Removing unreachable block (ram,0x0c1d809a) */
/* WARNING: Removing unreachable block (ram,0x0c1d809e) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c2) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c4) */
/* WARNING: Removing unreachable block (ram,0x0c1d80c6) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ca) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ce) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ea) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ec) */
/* WARNING: Removing unreachable block (ram,0x0c1d80ee) */
/* WARNING: Removing unreachable block (ram,0x0c1d80f4) */
/* WARNING: Removing unreachable block (ram,0x0c1d80f8) */
/* WARNING: Removing unreachable block (ram,0x0c1d8108) */

undefined8 FUN_0c1d7eec(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [68];
  
  if ((int)param_2 < 0) {
    FUN_0c12a8bc(auStack_50,0x40,0x2cb76660,param_2 & 0x7fffffff);
    uVar2 = func_0x0c4c85b0(auStack_50);
    uVar3 = FUN_0c1d4b50(param_1,auStack_50,uVar2);
    return uVar3;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    uVar2 = FUN_0c124180(0x2cb3a3ec,0xca6);
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar3 = ActResBP(uVar2,0x2cb3bc8c);
    return uVar3;
  }
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x40) {
    uVar2 = 0xfffffff9;
  }
  else {
    uVar2 = 0xfffffff8;
  }
  *piVar1 = *piVar1 + 1;
  return CONCAT44(uVar2,piVar1);
}



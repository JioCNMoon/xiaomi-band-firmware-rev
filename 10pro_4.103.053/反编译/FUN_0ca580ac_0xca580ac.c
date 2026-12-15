// FUN_0ca580ac @ 0xca580ac  (thumb)

undefined4 * FUN_0ca580ac(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_0ca55454(0x200ee7dc,0,1,param_4,param_4);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    iVar1 = FUN_0ca5c254();
    if ((iVar1 == 0) ||
       (puVar2 = (undefined4 *)FUN_0ca55454(0x200ee7dc,0,1), puVar2 == (undefined4 *)0x0)) {
      return (undefined4 *)0x0;
    }
    puVar2[2] = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 **)(param_1 + 0x5c) = puVar2;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *puVar2 = 0;
    puVar3 = (undefined4 *)*param_3;
    puVar2[1] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      *param_2 = puVar2;
    }
    else {
      *puVar3 = puVar2;
    }
    *param_3 = puVar2;
  }
  return puVar2;
}



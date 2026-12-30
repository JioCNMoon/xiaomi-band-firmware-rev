// FUN_0c65a9ac @ 0xc65a9ac  (thumb)

undefined4 FUN_0c65a9ac(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(byte *)(iVar2 + 0x2cd4e2b0) == param_1) {
      uVar4 = *(undefined4 *)(iVar1 + 0x2cd4e2b4);
      if (param_3 == 2) {
        *(short *)param_2 = (short)uVar4;
      }
      else if (param_3 == 4) {
        *param_2 = uVar4;
      }
      else {
        if (param_3 != 1) {
          return 0;
        }
        *(char *)param_2 = (char)uVar4;
      }
      return 1;
    }
  } while (iVar3 != 0x47);
  return 0;
}



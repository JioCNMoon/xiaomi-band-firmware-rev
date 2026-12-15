// FUN_0ca465ec @ 0xca465ec  (thumb)

undefined4 * FUN_0ca465ec(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined8 uVar9;
  int iStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  undefined4 *apuStack_24 [5];
  
  if (((param_1 < 0x40) && (param_1 != 9)) && (param_1 != 0x13)) {
    if ((param_2 == -1) || (param_2 == 1)) {
      uVar5 = 0;
      cVar8 = '\0';
      uVar9 = FUN_0ca3dfe4(0x2ccfd014);
      puVar4 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
      puVar3 = (undefined4 *)uVar9;
      if (cVar8 == '\0') {
        puVar7 = (undefined4 *)*puVar3;
        if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
          *puVar3 = puVar4;
        }
        else {
          do {
            puVar6 = puVar7;
            puVar7 = (undefined4 *)*puVar6;
          } while (puVar7 != (undefined4 *)0x0);
          *puVar6 = puVar4;
        }
        *puVar4 = 0;
        return puVar3;
      }
      if ((puVar3 == (undefined4 *)0x0) || ((int)((uint)puVar4 | uVar5) < 0)) {
        FUN_0ca3dfe4(0x2ccfd040,0x48,0);
      }
      else {
        iVar1 = FUN_0ca58054(0x10);
        if (iVar1 != 0) {
          *(undefined4 **)(iVar1 + 8) = puVar4;
          *(uint *)(iVar1 + 0xc) = uVar5;
          *(undefined1 *)(iVar1 + 4) = 2;
          FUN_0ca4665c(puVar3);
          return (undefined4 *)0x0;
        }
      }
      return (undefined4 *)0xc;
    }
    uStack_2c = 0;
    iStack_38 = param_2;
    FUN_0ca464f4(auStack_34);
    if (((param_2 == 0) || (iVar1 = FUN_0ca4646c(auStack_34,param_1), -1 < iVar1)) &&
       (iVar1 = FUN_0ca68c84(param_1,&iStack_38,apuStack_24), iVar1 == 0)) {
      return apuStack_24[0];
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = 0x16;
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return (undefined4 *)0xffffffff;
}



// FUN_0c7487a4 @ 0xc7487a4  (thumb)

undefined4 FUN_0c7487a4(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 uStack_10;
  
  puVar5 = param_1 + 2;
  if (param_2 < puVar5) {
    uStack_10 = 0xffff;
  }
  else {
    piVar4 = (int *)0x0;
    uStack_10 = 0xffff;
    do {
      uVar2 = (ushort)((param_1[1] & 0xff) << 8) | param_1[1] >> 8;
      uVar6 = (uint)uVar2;
      if ((int)param_2 - (int)param_1 <= (int)(uVar6 + 3)) break;
      uVar1 = *param_1;
      if (uVar1 == 0) {
        if (piVar4 != (int *)0x0) {
          uStack_10 = FUN_0c748648(piVar4);
        }
LAB_0c7487ce:
        piVar4 = (int *)FUN_0c72add4(8);
      }
      else if (piVar4 == (int *)0x0) goto LAB_0c7487ce;
      puVar3 = (ushort *)FUN_0c72add4(uVar6 + 4);
      FUN_0c72adf0(piVar4,puVar3);
      *puVar3 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
      puVar3[1] = uVar2;
      func_0x0c4c8db0(puVar3 + 2,puVar5,uVar6);
      param_1 = (ushort *)((int)param_1 + uVar6 + 4);
      puVar5 = param_1 + 2;
    } while (puVar5 <= param_2);
    if (piVar4 != (int *)0x0) {
      if (*piVar4 == 0) {
        status_init(piVar4 + -1);
        return uStack_10;
      }
      uStack_10 = FUN_0c748648(piVar4);
    }
  }
  return uStack_10;
}



// FUN_0c7485b8 @ 0xc7485b8  (thumb)

int * FUN_0c7485b8(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  ushort *puVar5;
  uint uVar6;
  
  piVar4 = (int *)FUN_0c72add4(8);
  puVar3 = param_1 + 2;
  do {
    if (param_2 < puVar3) {
LAB_0c748620:
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
        status_init(piVar4 + -1);
        return piVar4;
      }
      return piVar4;
    }
    uVar2 = (ushort)((param_1[1] & 0xff) << 8) | param_1[1] >> 8;
    uVar6 = (uint)uVar2;
    if ((int)param_2 - (int)param_1 <= (int)(uVar6 + 3)) {
      FUN_0c72a0f0(0x2cc80ff8);
      goto LAB_0c748620;
    }
    puVar5 = (ushort *)FUN_0c72add4(uVar6 + 4);
    FUN_0c72adf0(piVar4,puVar5);
    uVar1 = *param_1;
    param_1 = (ushort *)((int)param_1 + uVar6 + 4);
    *puVar5 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    puVar5[1] = uVar2;
    func_0x0c4c8db0(puVar5 + 2,puVar3,uVar6);
    puVar3 = param_1 + 2;
  } while( true );
}



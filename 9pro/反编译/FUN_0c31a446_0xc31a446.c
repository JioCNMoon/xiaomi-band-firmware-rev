// FUN_0c31a446 @ 0xc31a446  (thumb)

int * FUN_0c31a446(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_0c30e954(8);
  for (; param_1 + 2 <= param_2; param_1 = (ushort *)((int)param_1 + uVar4 + 4)) {
    uVar1 = (ushort)((param_1[1] & 0xff) << 8) | param_1[1] >> 8;
    uVar4 = (uint)uVar1;
    if ((int)param_2 - (int)param_1 <= (int)(uVar4 + 3)) break;
    puVar3 = (ushort *)FUN_0c30e954(uVar4 + 4);
    FUN_0c30e976(piVar2,puVar3);
    *puVar3 = (ushort)((*param_1 & 0xff) << 8) | *param_1 >> 8;
    puVar3[1] = uVar1;
    func_0x0c4349f0(puVar3 + 2,param_1 + 2,uVar4);
  }
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    FUN_0c070790(piVar2 + -1);
  }
  return piVar2;
}



// FUN_0c9aa7cc @ 0xc9aa7cc  (thumb)

int FUN_0c9aa7cc(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_2 < *(ushort *)(param_1 + 2)) {
    for (iVar1 = func_0x0ca00c98(param_1 + 4); iVar1 != 0;
        iVar1 = func_0x0ca00fb8(param_1 + 4,iVar1)) {
      uVar3 = (uint)*(ushort *)(iVar1 + 4);
      if (param_2 < uVar3) {
        piVar2 = (int *)func_0x0ca00c98(iVar1 + 0xc);
        if (piVar2 != (int *)0x0) {
          uVar3 = 0;
          if (param_2 != 0) {
            do {
              piVar2 = (int *)func_0x0ca00fb8(iVar1 + 0xc);
              uVar3 = uVar3 + 1;
              if (piVar2 == (int *)0x0) goto LAB_0c9aa81a;
            } while (uVar3 != param_2);
          }
          if (*piVar2 != 0) {
            return *piVar2;
          }
        }
LAB_0c9aa81a:
        uVar3 = (uint)*(ushort *)(iVar1 + 4);
      }
      param_2 = param_2 - uVar3 & 0xffff;
    }
  }
  else {
    FUN_0c130d20(4,0x2ccabed4,0x2ccabec8,0x2cdbb450,param_2,(uint)*(ushort *)(param_1 + 2));
  }
  return 0;
}



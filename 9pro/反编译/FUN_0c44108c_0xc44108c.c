//  @ 0xc44108c  (thumb)

int * FUN_0c44108c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  piVar2 = (int *)func_0x0c181558(0x200bdc68,&uStack_1c,param_2);
  iVar3 = *piVar2;
  bVar1 = iVar3 == 0;
  if (bVar1) {
    iVar3 = func_0x0c4916d8(0x14);
    *(undefined4 *)(iVar3 + 0x10) = *param_3;
    func_0x0c1815ca(0x200bdc68,uStack_1c,piVar2,iVar3);
  }
  *param_1 = iVar3;
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}



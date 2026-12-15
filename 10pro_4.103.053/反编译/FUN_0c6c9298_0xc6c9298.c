// FUN_0c6c9298 @ 0xc6c9298  (thumb)

void FUN_0c6c9298(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  
  if ((param_3 == 0) || (iVar1 = (**(code **)(param_4 + 0x28))(0), iVar1 == 0)) {
    return;
  }
  puVar2 = (ushort *)func_0x0c597308();
  do {
    if (puVar2 == (ushort *)0x0) {
LAB_0c6c92d2:
                    /* WARNING: Could not recover jumptable at 0x0c6c92de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x78) + 0x48))(param_3);
      return;
    }
    if (*puVar2 == param_2) {
      *(byte *)(puVar2 + 10) = (byte)puVar2[10] | 1;
      goto LAB_0c6c92d2;
    }
    puVar2 = (ushort *)func_0x0c597628(iVar1);
  } while( true );
}



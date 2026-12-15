// FUN_0c407bfc @ 0xc407bfc  (thumb)

undefined4 FUN_0c407bfc(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(**(int **)*param_1 + 0x10))();
    return *(undefined4 *)(iVar2 + 8);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc407c12);
  (*pcVar1)();
}



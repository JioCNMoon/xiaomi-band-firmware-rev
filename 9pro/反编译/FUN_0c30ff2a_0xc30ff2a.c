// FUN_0c30ff2a @ 0xc30ff2a  (thumb)

void FUN_0c30ff2a(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (*(char *)(param_2 + 10) < '\0') {
    puVar1 = (undefined2 *)FUN_0c071170(4);
    func_0x0c4349c0(puVar1,0,4);
    *puVar1 = *(undefined2 *)(param_2 + 6);
    puVar1[1] = (short)*(undefined4 *)(param_2 + 4);
    FUN_0c30fba8(param_1,0,puVar1,4,0x79);
  }
  FUN_0c070790(param_2);
  return;
}



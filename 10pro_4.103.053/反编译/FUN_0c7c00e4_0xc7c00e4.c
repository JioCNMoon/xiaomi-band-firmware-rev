// FUN_0c7c00e4 @ 0xc7c00e4  (thumb)

undefined4 FUN_0c7c00e4(undefined4 param_1,int *param_2)

{
  undefined1 auStack_34 [6];
  undefined2 uStack_2e;
  
  if ((param_2 != (int *)0x0) && ((*param_2 == 0x1000001 || (*param_2 == 0x2000001)))) {
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_2e = 0xf;
    (*pcRam200eae9c)(auStack_34);
    return 1;
  }
  return 0;
}



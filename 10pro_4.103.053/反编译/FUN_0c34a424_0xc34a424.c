// FUN_0c34a424 @ 0xc34a424  (thumb)

char FUN_0c34a424(int param_1,undefined4 *param_2,int *param_3,ushort *param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  undefined1 auStack_2b8 [640];
  undefined4 uStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (param_1 == 0) {
    return '\a';
  }
  uStack_38 = *param_2;
  uStack_34 = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0x5a);
  if ((cVar1 == '\0') && (*param_4 = uStack_32, cVar1 = cStack_2e8, uStack_32 != 0)) {
    iVar2 = ps_record_2(uStack_32,0x14);
    *param_3 = iVar2;
    if (iVar2 == 0) {
      return '\x03';
    }
    func_0x0c595e30(iVar2,auStack_2b8,(uint)*param_4 * 0x14);
    cVar1 = cStack_2e8;
  }
  return cVar1;
}



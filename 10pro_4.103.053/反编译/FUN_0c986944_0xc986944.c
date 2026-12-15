// FUN_0c986944 @ 0xc986944  (thumb)

char FUN_0c986944(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,uint *param_6)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  uint uVar5;
  undefined2 uStack_e8;
  undefined1 auStack_e6 [2];
  int iStack_e4;
  undefined1 auStack_e0 [16];
  undefined2 uStack_d0;
  undefined1 *puStack_c8;
  undefined2 uStack_c4;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_5 == 0)) || (param_6 == (uint *)0x0)) {
    cVar4 = '\x06';
  }
  else {
    func_0x0c596e18(auStack_e0,0,0xc0);
    iVar2 = -((param_3 + 3U & 0xfffffffe) + 7 & 0xfffffff8);
    auStack_e0[0] = 0x1c;
    uStack_d0 = 0x20;
    func_0x0c595e30(auStack_e6 + iVar2,param_2,param_3);
    *(short *)((int)&uStack_e8 + iVar2) = (short)param_3;
    iStack_e4 = 0;
    puStack_c8 = (undefined1 *)((int)&uStack_e8 + iVar2);
    uStack_c4 = param_4;
    uVar1 = FUN_0c988644(auStack_e0);
    iVar2 = FUN_0c988414(param_1,uVar1,&iStack_e4);
    FUN_0ca57f88(uVar1);
    if ((-1 < iVar2) && (iStack_e4 != 0)) {
      if (*(short *)(iStack_e4 + 0x10) == 0x21) {
        cVar4 = *(char *)(iStack_e4 + 0x18);
        if ((cVar4 == '\0') && (puVar3 = *(ushort **)(iStack_e4 + 0x1c), puVar3 != (ushort *)0x0)) {
          uVar5 = (uint)*puVar3;
          if (*param_6 <= (uint)*puVar3) {
            uVar5 = *param_6;
          }
          func_0x0c595e30(param_5,puVar3 + 1,uVar5);
          *param_6 = uVar5;
        }
        else {
          *param_6 = 0;
        }
        FUN_0c988778(iStack_e4);
        return cVar4;
      }
      FUN_0c988778();
    }
    cVar4 = '\x01';
  }
  return cVar4;
}



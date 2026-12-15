// FUN_0c987314 @ 0xc987314  (thumb)

/* WARNING: Type propagation algorithm not settling */

char FUN_0c987314(int param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_f0 [5];
  undefined2 uStack_dc;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  int iStack_bc;
  int *piStack_b8;
  
  if (param_1 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    aiStack_f0[0] = 0;
    aiStack_f0[1] = 0;
    if (param_2 == 0) {
      param_2 = 0x2ccef414;
    }
    aiStack_f0[2] = 0;
    aiStack_f0[3] = 0;
    auStack_d8[0] = 0x26;
    aiStack_f0[4] = 0;
    uStack_dc = 0;
    piStack_b8 = aiStack_f0 + 1;
    uStack_c0 = 1;
    uStack_c8 = 0x28;
    iStack_bc = param_2;
    uVar2 = FUN_0c988644(auStack_d8);
    iVar3 = FUN_0c988414(param_1,uVar2,aiStack_f0);
    FUN_0ca57f88(uVar2);
    if ((-1 < iVar3) && (aiStack_f0[0] != 0)) {
      if (*(short *)(aiStack_f0[0] + 0x10) == 0x29) {
        cVar1 = *(char *)(aiStack_f0[0] + 0x18);
        if ((param_3 != (undefined1 *)0x0) && (cVar1 == '\0')) {
          *param_3 = *(undefined1 *)(aiStack_f0[0] + 0x1c);
          if (*(ushort **)(aiStack_f0[0] + 0x20) == (ushort *)0x0) {
            *(undefined4 *)(param_3 + 0x104) = 0;
          }
          else {
            *(uint *)(param_3 + 0x104) = (uint)**(ushort **)(aiStack_f0[0] + 0x20);
            func_0x0c595e30(param_3 + 1,*(int *)(aiStack_f0[0] + 0x20) + 2);
          }
        }
        FUN_0c988778(aiStack_f0[0]);
        return cVar1;
      }
      FUN_0c988778(aiStack_f0[0]);
    }
  }
  return '\x01';
}



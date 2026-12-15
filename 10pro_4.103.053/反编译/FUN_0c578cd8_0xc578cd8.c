// FUN_0c578cd8 @ 0xc578cd8  (thumb)

void FUN_0c578cd8(int param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  
  func_0x0c596e18(param_2,0,0x160);
  cVar3 = FUN_0c56197c();
  iVar8 = (int)cVar3;
  func_0x0c596e18(auStack_54,0,0x2c);
  uVar4 = iVar8 * 900;
  iStack_60 = param_4[2] + uVar4;
  iStack_5c = ((int)uVar4 >> 0x1f) + (uint)CARRY4(param_4[2],uVar4);
  FUN_0ca53124(&iStack_60,auStack_54);
  *param_2 = (iStack_40 + 0x76c) * 10000 + iStack_44 * 100 + 100 + iStack_48;
  iVar5 = *param_4;
  param_2[1] = iVar5;
  iVar9 = param_4[1];
  param_2[2] = iVar9;
  iVar6 = param_4[2];
  param_2[3] = iVar6;
  iVar7 = param_4[10];
  *(char *)(param_2 + 4) = (char)iVar7;
  uVar1 = *(undefined1 *)((int)param_4 + 0x29);
  *(undefined1 *)(param_2 + 5) = 0x80;
  *(undefined1 *)((int)param_2 + 0x11) = uVar1;
  *(char *)((int)param_2 + 0x13) = cVar3;
  if ((*(char *)(param_1 + 0x1e0) != '\0') && (iVar9 == *(int *)(param_1 + 0x1e4))) {
    uVar2 = *(undefined1 *)(param_1 + 0x1e9);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x1e8);
    *(undefined1 *)((int)param_2 + 0x155) = uVar2;
  }
  if ((char)param_4[4] == '\x01') {
    *(undefined1 *)(param_2 + 5) = 0xc0;
    param_2[6] = param_4[6];
    *(undefined2 *)(param_2 + 7) = *(undefined2 *)((int)param_4 + 0xe);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)((int)param_4 + 0x11);
    *(short *)((int)param_2 + 0x16) = (short)param_4[3];
  }
  *(undefined2 *)((int)param_2 + 0x1e) = param_3;
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)((int)param_4 + 0x32);
  *(undefined2 *)(param_2 + 8) = *(undefined2 *)((int)param_4 + 0x2a);
  *(short *)((int)param_2 + 0x22) = (short)param_4[0xb];
  *(short *)(param_2 + 9) = (short)param_4[0xc];
  *(undefined2 *)((int)param_2 + 0x26) = *(undefined2 *)((int)param_4 + 0x2e);
  if (param_5 != (undefined2 *)0x0) {
    *(undefined1 *)((int)param_2 + 0x29) = *(undefined1 *)(param_5 + 3);
    *(undefined2 *)((int)param_2 + 0x2a) = *param_5;
    *(undefined2 *)(param_2 + 0xb) = param_5[1];
    *(undefined2 *)((int)param_2 + 0x2e) = param_5[2];
    *(undefined1 *)(param_2 + 0x55) = *(undefined1 *)((int)param_5 + 7);
    param_2[0xc] = *(int *)(param_5 + 4);
    func_0x0c595e30(param_2 + 0xd,param_5 + 6,0x120);
  }
  FUN_0ca4ef40(6,0,0x2cc337f0,0x2cc331a8,iVar5,iVar9,iVar6,(char)iVar7,uVar1,
               *(undefined1 *)((int)param_2 + 0x12),*(undefined1 *)((int)param_2 + 0x155),param_2[6]
               ,*(undefined1 *)((int)param_2 + 0x15));
  iVar7 = *param_2;
  uVar4 = (uint)*(ushort *)((int)param_2 + 0x26);
  FUN_0ca4ef40(6,0,0x2cc33844,0x2cc331a8,*(undefined2 *)((int)param_2 + 0x16),(char)param_2[10],
               *(undefined2 *)((int)param_2 + 0x1e),(short)param_2[8],
               *(undefined2 *)((int)param_2 + 0x22),(short)param_2[9],uVar4,iVar7,iVar8);
  if (param_5 != (undefined2 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc338a0,0x2cc331a8,*(undefined1 *)((int)param_2 + 0x29),
                 *(undefined2 *)((int)param_2 + 0x2a),(short)param_2[0xb],
                 *(undefined2 *)((int)param_2 + 0x2e),(char)param_2[0x55],param_2[0xc],uVar4,iVar7,
                 iVar8);
  }
  return;
}



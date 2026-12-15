// FUN_0cb53760 @ 0xcb53760  (thumb)

int FUN_0cb53760(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 in_stack_00000000;
  short *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  short *in_stack_00000014;
  short *in_stack_00000018;
  short *in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  iVar1 = FUN_0cb59d34();
  if (iVar1 != -0x8000) {
    func_0x0cbbb388(auStack_30,in_r3,6);
    func_0x0cbbb388(auStack_28,in_stack_00000000,6);
    iVar1 = FUN_0cb53228(auStack_30,in_stack_00000018);
    if (iVar1 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 3;
    }
    iVar1 = FUN_0cb53228(auStack_28,in_stack_00000020);
    if (iVar1 != 0) {
      iVar1 = iVar2;
    }
    FUN_0cb538bc(auStack_30,in_stack_00000008);
    FUN_0cb538bc(auStack_28,in_stack_0000000c);
    FUN_0cb53328(auStack_30,auStack_28,in_stack_00000034);
    FUN_0cb530bc(in_stack_00000034,in_stack_00000038);
    if (((*in_stack_00000004 == 0) && (in_stack_00000004[1] == 0)) && (in_stack_00000004[2] == 0)) {
      iVar2 = FUN_0cb534dc(in_stack_00000034,in_stack_00000010);
    }
    else {
      iVar2 = FUN_0cb53572(in_stack_00000034,in_stack_00000004,in_stack_00000010);
    }
    if (iVar2 == 0) {
      iVar1 = (int)(short)((ushort)iVar1 & 0xfffe);
    }
    FUN_0cb535c2(auStack_30,auStack_28,in_stack_00000014);
    iVar2 = FUN_0cb583c4((int)*in_stack_00000014);
    *in_stack_0000001c =
         (short)(*in_stack_00000018 * iVar2 >> 0xf) -
         (short)(*in_stack_00000018 * iVar2 * 0x20000 >> 0x1f);
    iVar2 = FUN_0cb536ba(in_stack_00000034,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
                         in_stack_00000030);
    if (iVar2 == 0) {
      iVar1 = (int)(short)((ushort)iVar1 & 0xfffd);
    }
  }
  return iVar1;
}



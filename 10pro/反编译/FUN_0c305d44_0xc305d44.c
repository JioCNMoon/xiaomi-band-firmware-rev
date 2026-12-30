// FUN_0c305d44 @ 0xc305d44  (thumb)

void FUN_0c305d44(undefined4 param_1,int param_2,char *param_3,uint param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_3c [2];
  undefined2 uStack_3a;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int iStack_24;
  
  uVar2 = (uint)param_5;
  if (param_2 != 0) {
    FUN_0c12a810(0x2cb59170);
    return;
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_0c12ab30(0x2cb5919c);
    return;
  }
  FUN_0c12a810(0x2cb591c8,param_4,uVar2);
  if (param_4 <= uVar2) {
    do {
      iVar1 = FUN_0c2f04b8(param_1,param_4,auStack_3c);
      if (iVar1 == 0) {
        switch(auStack_3c[0]) {
        case 0:
          FUN_0c12a810(0x2cb59210,uStack_3a);
          break;
        case 1:
          FUN_0c12a810(0x2cb59220,uStack_3a);
          break;
        case 2:
          FUN_0c12a810(0x2cb59230,uStack_3a);
          break;
        case 3:
          FUN_0c12a810(0x2cb59244,uStack_3a);
          FUN_0c12a810(0x2cb5926c,iStack_24);
          goto joined_r0x0c305e2c;
        case 4:
          FUN_0c12a810(0x2cb59258,uStack_3a);
        }
        FUN_0c12a810(0x2cb5926c,iStack_24);
joined_r0x0c305e2c:
        if (iStack_24 != 0) {
          FUN_0c12ab18(0x2c);
          if (iStack_24 << 0x1e < 0) {
            FUN_0c12ab18(0x52);
          }
          if (iStack_24 << 0x1d < 0) {
            FUN_0c12a810(0x2cb5927c);
          }
          if (iStack_24 << 0x1c < 0) {
            FUN_0c12ab18(0x57);
          }
          if (iStack_24 << 0x1b < 0) {
            FUN_0c12ab18(0x4e);
          }
          if (iStack_24 << 0x1a < 0) {
            FUN_0c12ab18(0x49);
          }
        }
        FUN_0c12ab18(0x5d);
        FUN_0c12a810(0x2cb59280,uStack_25,uStack_26,uStack_27,uStack_28,uStack_29,uStack_2a,
                     uStack_2b,uStack_2c,uStack_2d,uStack_2e,uStack_2f,uStack_30,uStack_31,uStack_32
                     ,uStack_33,uStack_34);
      }
      param_4 = param_4 + 1 & 0xffff;
    } while (param_4 <= uVar2);
  }
  FUN_0c12ab18(0x3e);
  return;
}



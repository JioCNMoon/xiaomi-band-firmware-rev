//  @ 0xc292710  (thumb)

void FUN_0c292710(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_6c [2];
  short sStack_6a;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined2 uStack_60;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  int iStack_38;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_24;
  
  bVar1 = *(byte *)(param_2 + 2);
  iVar4 = (int)*(short *)(*param_2 + 0x16);
  piVar2 = (int *)func_0x0c1c073c(*param_2,0);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x2c68da38)) {
    iVar4 = 0;
  }
  func_0x0c1b9f2c(uRam200bf388,auStack_6c);
  if ((bVar1 & 0x7f) == 4) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0x2841) {
      iVar3 = 3;
    }
    else if (iVar3 == 0x2842) {
      if (iVar4 < sStack_6a) {
        iVar3 = (uint)(iVar4 + 99 < (int)sStack_6a) << 1;
      }
      else {
        iVar3 = 2;
      }
    }
    else if (iVar3 == 0x2811) {
      if (iVar4 < sStack_6a) {
        if (iVar4 + 99 < (int)sStack_6a) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
    func_0x0c3ba874(auStack_64);
    uStack_60 = 0x33;
    func_0x0c4349c0(auStack_44,0);
    uStack_3e = 0x21;
    puStack_30 = &UNK_0c43b139;
    puStack_24 = &UNK_0c43b1dd;
    iStack_38 = iVar3;
    puStack_2c = auStack_64;
    func_0x0c3ca7b4(auStack_44);
    uStack_68 = CONCAT22((short)iVar4 + 0x32,0xa3);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_68);
  }
  return;
}



// sc7061_operate @ 0xc902ae8  (thumb)

void sc7061_operate(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_1c8 [408];
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((param_1 == 0) || (pcVar5 = *(char **)(param_1 + 0x114), pcVar5 == (char *)0x0)) {
    uStack_30 = 0x2ce05864;
    uStack_2c = 0x3b;
    FUN_0ca4ef40(3,0,0x2ccd760c,0x2cc843f0);
    return;
  }
  if ((*pcVar5 == '\x02') && (pcVar5[1] == ';')) {
    uStack_28 = (uint)*(ushort *)(pcVar5 + 8);
    if ((*(short *)(pcVar5 + 2) != 4) || (uStack_28 != 0x29)) {
      uStack_30 = 0x2ce05864;
      uStack_2c = 0x3b;
      FUN_0ca4ef40(3,0,0x2ccd7640,0x2cc843f0);
      return;
    }
    if ((*(short *)(pcVar5 + 0x10) == 0) && (pcVar5[0x18] != '\0')) {
      uStack_2c = (uint)(byte)pcVar5[0x1c];
      uStack_30 = 0x2ce05818;
      FUN_0ca4ef40(6,0,0x2ccd7970,0x2cc843f0);
      uVar6 = (uint)(byte)pcVar5[0x1c];
      FUN_0c8a991c(0x2200ff);
      iVar7 = FUN_0c902898(uVar6);
      uVar8 = (uint)((uVar6 & 0xfd) == 1);
      if (iVar7 == 0) {
        uVar3 = FUN_0c9029f4(uVar6);
        if (uVar3 == 0) {
          uStack_30 = 0x2ce058f4;
          uStack_2c = uVar6;
          FUN_0ca4ef40(6,0,0x2ccd7988,0x2cc843f0);
          return;
        }
      }
      else {
        uVar3 = 0;
      }
      goto FUN_0c901740;
    }
    FUN_0c8a991c(0x2200ff);
    iVar7 = *(int *)(pcVar5 + 0x14);
    uStack_2c = (uint)*(ushort *)(pcVar5 + 0x10);
    if (iRam201196d0 != 0) {
      FUN_0ca57f88();
      iRam201196d0 = 0;
    }
    uRam201196cc = 0;
    if ((iVar7 == 0) || (0x31 < uStack_2c - 1)) {
      uStack_30 = 0x2ce0593c;
      FUN_0ca4ef40(3,0,0x2ccd7904,0x2cc843f0);
    }
    else {
      iRam201196d0 = ps_record_2(uStack_2c,6);
      if (iRam201196d0 != 0) {
        iVar4 = 0;
        do {
          iVar1 = iRam201196d0;
          *(undefined4 *)(iRam201196d0 + iVar4) = *(undefined4 *)(iVar7 + iVar4);
          *(undefined2 *)(iVar1 + iVar4 + 4) = *(undefined2 *)(iVar7 + iVar4 + 4);
          cVar2 = *(char *)(iVar7 + iVar4);
          if (cVar2 == '\0') {
LAB_0c902b7a:
            *(char *)(iRam201196d0 + iVar4 + 5) = cVar2;
          }
          else {
            cVar2 = *(char *)(iVar7 + 5 + iVar4);
            if (cVar2 != '\0') {
              if (cVar2 == '\x01') {
                cVar2 = -0x80;
              }
              else {
                cVar2 = '3';
              }
              goto LAB_0c902b7a;
            }
            *(undefined1 *)(iRam201196d0 + iVar4 + 5) = 0xff;
          }
          if (iVar4 + 6 == uStack_2c * 6) goto LAB_0c902bb2;
          iVar4 = iVar4 + 6;
        } while( true );
      }
      uStack_30 = 0x2ce0593c;
      FUN_0ca4ef40(3,0,0x2ccd792c,0x2cc843f0);
    }
  }
  return;
LAB_0c902bb2:
  uStack_30 = 0x2ce05818;
  uRam201196cc = uStack_2c;
  uStack_2c = (uint)*(ushort *)(pcVar5 + 0x10);
  FUN_0ca4ef40(6,0,0x2ccd79ac,0x2cc843f0);
  uVar3 = 0;
  iVar7 = 0x201196cc;
  uVar8 = uVar3;
FUN_0c901740:
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x2200ff);
  FUN_0c8a92e4(auStack_1c8,1);
  FUN_0c8a993c(auStack_1c8,4);
  FUN_0c8a9264(auStack_1c8,0xf);
  FUN_0c8a9284(auStack_1c8,1);
  FUN_0c8a929c(auStack_1c8,1);
  FUN_0c8a92b4(auStack_1c8,1);
  FUN_0c8a92cc(auStack_1c8,1);
  if (iVar7 != 0) {
    FUN_0c8a9988(auStack_1c8,iVar7);
    FUN_0c8a9314(auStack_1c8);
    return;
  }
  FUN_0c8a9968(auStack_1c8,uVar3,uVar8);
  FUN_0c8a9314(auStack_1c8);
  return;
}



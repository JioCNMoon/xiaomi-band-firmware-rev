// FUN_0c77d2d8 @ 0xc77d2d8  (thumb)

void FUN_0c77d2d8(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined *puStack_30;
  undefined2 uStack_2c;
  byte bStack_2a;
  byte bStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if (piRam2013c488 != (int *)0x0) {
    uVar1 = (uint)(param_3 << 0x10) >> 0x18;
    if ((((uVar1 & 0x18) == 0) &&
        (iVar4 = *(int *)(*piRam2013c488 + ((uVar1 & 0x1f) + 2) * 4), iVar4 != 0)) &&
       (uVar1 = *(uint *)(iVar4 + 8), (uVar1 & 0xff00) == 0x300)) {
      uVar5 = (uint)(param_3 << 0x10) >> 0x1d;
      *(undefined2 *)(iVar4 + 0x12) = param_2;
      *(undefined2 *)(iVar4 + 0x10) = param_1;
      if (uVar5 == 1) {
        if ((*(char *)(param_4 + 2) == '\0') && (iVar2 = *(int *)(iVar4 + 0x18), iVar2 != 0)) {
          bStack_2a = (byte)uVar1 & 0x1f | 0x20;
          *(undefined2 *)(iVar2 + 4) = 0x1812;
          *(undefined **)(iVar2 + 0x1c) = &UNK_0c83d19d;
          puStack_30 = &UNK_0c83d19d;
          uStack_28 = uRam2cda0468;
          uStack_24 = uRam2cda046c;
          uStack_20 = uRam2cda0470;
          bStack_29 = (byte)((uint)param_3 >> 8) >> 5;
          _uStack_1c = CONCAT22((short)((uint)uRam2cda0474 >> 0x10),0x1812);
          uStack_2c = param_1;
          FUN_0c763d20(&puStack_30,&uStack_28);
        }
        else {
          FUN_0c77cf6c(iVar4,0x100);
        }
      }
      else if (uVar5 == 2) {
        if (*(char *)(param_4 + 2) == '\0') {
          if ((int)((uint)*(ushort *)(iVar4 + 0xc) << 0x13) < 0) {
            FUN_0c77cecc(iVar4,uVar1 & 0x1f | 0x40);
          }
          else {
            FUN_0c77cba8(iVar4);
          }
        }
        else {
          if (*(char *)(param_4 + 2) == -0x3d) {
            uVar3 = 3;
          }
          else {
            uVar3 = 5;
          }
          *(undefined2 *)(iVar4 + 0xe) = 0;
          FUN_0c77c2d8(2,iVar4,uVar1,uVar3);
          FUN_0c77c104(iVar4);
        }
      }
    }
  }
  status_init(param_4);
  return;
}



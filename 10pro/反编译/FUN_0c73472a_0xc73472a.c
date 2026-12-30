// FUN_0c73472a @ 0xc73472a  (thumb)

void FUN_0c73472a(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0xff;
  iVar4 = param_2 + (param_4 - 1U & 0xff) * 4;
  do {
    iVar2 = FUN_0c73af4c(param_1,*(undefined2 *)(iVar4 + 2));
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + 0xc);
      if (*(ushort *)(iVar2 + 0x10) < *(ushort *)(iVar4 + 4)) {
        sVar3 = 0;
      }
      else {
        sVar3 = *(ushort *)(iVar2 + 0x10) - *(ushort *)(iVar4 + 4);
      }
      *(short *)(iVar2 + 0x10) = sVar3;
      if (cVar1 == '\x01') {
        uVar5 = *(uint *)(param_1 + 0x8c) & 2;
      }
      else {
        if (1 < (byte)(cVar1 + 0x3eU)) goto LAB_0c73475c;
        if (cVar1 == -0x3d) {
          uVar5 = 3;
        }
        else {
          uVar5 = ((*(uint *)(param_1 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
        }
      }
      iVar2 = param_1 + uVar5 * 2;
      *(short *)(iVar2 + 0xa6) = *(short *)(iVar2 + 0xa6) + *(short *)(iVar4 + 4);
    }
LAB_0c73475c:
    bVar6 = iVar4 == param_2;
    iVar4 = iVar4 + -4;
    if (bVar6) {
      if (uVar5 != 0xff) {
        FUN_0c73b714(param_1,uVar5);
      }
      return;
    }
  } while( true );
}



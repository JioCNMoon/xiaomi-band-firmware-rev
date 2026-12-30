// FUN_0c4580c8 @ 0xc4580c8  (thumb)

int FUN_0c4580c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  if ((iRam201102ec != 0) && (iVar1 = func_0x0c4c81d8(iRam201102ec), iVar1 != 0)) {
    iVar5 = 0;
    do {
      uVar2 = func_0x0c4c86e0(iRam201102ec,iVar5);
      if (iRam201102ec != 0) {
        iVar3 = func_0x0c4c9578();
        if (iRam201102ec == iVar3) {
          iVar3 = func_0x0c4c8a48(uVar2);
          if (iVar3 != 0) {
            iVar6 = 0;
            do {
              puVar4 = (undefined4 *)func_0x0c4c7c90(uVar2,iVar6);
              iVar6 = iVar6 + 1;
              if ((undefined *)*puVar4 == &UNK_0c517419) {
                if (param_1 == *(ushort *)(puVar4 + 1)) {
                  return iVar5;
                }
                goto LAB_0c458102;
              }
            } while (iVar6 != iVar3);
          }
        }
        else {
          FUN_0c130d20(4,0x2cb9a404,0x2cb999d0,0x2cd20374);
        }
      }
      if (param_1 == 0) {
        return iVar5;
      }
LAB_0c458102:
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar1);
  }
  return -1;
}



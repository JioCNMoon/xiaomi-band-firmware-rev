// FUN_0c0ac814 @ 0xc0ac814  (thumb)

void FUN_0c0ac814(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 != 0) {
    iVar2 = FUN_0c0ada48();
    puVar3 = (undefined1 *)FUN_0c0ada48(param_3);
    if (puVar3 != (undefined1 *)0x0) {
      iVar10 = param_1;
      puVar9 = puVar3;
      if (param_2 != 0) {
        iVar10 = 0;
        iVar8 = 0;
        do {
          while( true ) {
            bVar1 = *(byte *)(param_1 + iVar8);
            if (bVar1 == 0) {
              iVar10 = param_1 + iVar8;
              puVar9 = puVar3 + iVar8;
              goto LAB_0c0ac89a;
            }
            if ((int)((uint)bVar1 << 0x18) < 0) break;
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 1;
            if (param_2 == iVar10) goto LAB_0c0ac890;
          }
          if ((bVar1 & 0xe0) == 0xc0) {
            iVar5 = 2;
          }
          else if ((bVar1 & 0xf0) == 0xe0) {
            iVar5 = 3;
          }
          else if ((bVar1 & 0xf8) == 0xf0) {
            iVar5 = 4;
          }
          else {
            iVar5 = 1;
          }
          iVar10 = iVar10 + 1;
          iVar8 = iVar8 + iVar5;
        } while (param_2 != iVar10);
LAB_0c0ac890:
        iVar10 = param_1 + iVar8;
        puVar9 = puVar3 + iVar8;
      }
LAB_0c0ac89a:
      if (puVar9 <= puVar3 + iVar2) {
        puVar4 = puVar3 + iVar2 + param_1 + 1;
        puVar7 = (undefined1 *)(param_1 + iVar2);
        do {
          puVar6 = puVar7 + -1;
          puVar4 = puVar4 + -1;
          *puVar4 = *puVar7;
          puVar7 = puVar6;
        } while (puVar9 <= puVar6 + ((int)puVar3 - param_1));
      }
      FUN_0c0ada18(iVar10,param_3);
    }
  }
  return;
}



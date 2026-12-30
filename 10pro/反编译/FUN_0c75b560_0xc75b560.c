// FUN_0c75b560 @ 0xc75b560  (thumb)

void FUN_0c75b560(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puStack_34;
  uint uStack_30;
  uint3 uStack_2c;
  undefined1 uStack_29;
  
  iVar6 = iRam2013c2d4;
  if (iRam2013c2d4 != 0) {
    do {
      while( true ) {
        iVar5 = *(int *)(iVar6 + -4);
        if (param_1 != 0) {
          iVar1 = FUN_0c73f378(param_1,iVar6);
          iVar4 = iVar5;
          while (iVar5 = iVar4, iVar1 == 0) {
            if (iVar5 == 0) {
              return;
            }
            iVar4 = *(int *)(iVar5 + -4);
            iVar1 = FUN_0c73f378(param_1,iVar5);
            iVar6 = iVar5;
          }
        }
        if (*(ushort **)(iVar6 + 0x10) != (ushort *)0x0) break;
LAB_0c75b626:
        FUN_0c72a0f0(0x2cc81f68,iVar6,*(undefined1 *)(iVar6 + 0xc));
        FUN_0c75a550(iVar6,0,1);
        iVar6 = iVar5;
        if (iVar5 == 0) {
          return;
        }
      }
      puStack_34 = *(ushort **)(iVar6 + 0x10);
      do {
        puVar3 = *(ushort **)(puStack_34 + -2);
        if (-1 < (char)puStack_34[1]) {
          if ((param_2 != 0) && (*(char *)((int)puStack_34 + 3) != '\x03')) {
            uVar2 = (uint)*puStack_34;
            if (uVar2 == 0) {
              _uStack_2c = CONCAT13(1,(uint3)*puStack_34);
              uStack_30 = uVar2;
              FUN_0c764c78(&uStack_30,iVar6);
              FUN_0c7514dc(iVar6,1,0);
            }
            else {
              FUN_0c764d04(uVar2);
            }
          }
          *(undefined1 *)((int)puStack_34 + 3) = 0;
          iVar4 = *(int *)(iVar6 + 0x18);
          while (iVar1 = iVar4, iVar4 != 0) {
            while (iVar4 = *(int *)(iVar1 + -4), *(ushort **)(iVar1 + 4) == puStack_34) {
              FUN_0c72af30(iVar6 + 0x18,iVar1);
              status_init(iVar1 + -4);
              iVar1 = iVar4;
              if (iVar4 == 0) goto LAB_0c75b5ee;
            }
          }
LAB_0c75b5ee:
          FUN_0c72af30(iVar6 + 0x10,puStack_34);
          FUN_0c72a0f0(0x2cc81fa0,puStack_34,(char)puStack_34[1]);
          status_init(puStack_34 + -2);
        }
        puStack_34 = puVar3;
      } while (puVar3 != (ushort *)0x0);
      if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0c75b626;
      iVar6 = iVar5;
    } while (iVar5 != 0);
  }
  return;
}



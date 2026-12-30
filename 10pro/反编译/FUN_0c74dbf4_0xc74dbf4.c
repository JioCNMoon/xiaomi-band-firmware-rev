// FUN_0c74dbf4 @ 0xc74dbf4  (thumb)

void FUN_0c74dbf4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_3 + 0x10);
  bVar1 = *(byte *)(iVar10 + 8);
  iVar8 = *(int *)(*piRam2013c118 + 0x10);
  do {
    if (iVar8 == 0) {
LAB_0c74dc2a:
      FUN_0c72a0f0(0x2cc811f0);
      FUN_0c74afec(param_3,0,0,2,param_4);
      return;
    }
    iVar3 = FUN_0c73f378(iVar10,iVar8 + 4);
    if ((iVar3 != 0) && (((uint)*(ushort *)(iVar8 + 0xe) << 0x14) >> 0x1c == (uint)bVar1)) {
      if (*(short *)(iVar8 + 0xc) != -1) {
        FUN_0c72ac34(*piRam2013c118 + 0x20,param_3);
        if ((*(ushort *)(iVar8 + 0xe) & 0xf00) != 0x200) {
          puVar4 = (undefined4 *)ctrl_data_init(0x14);
          uVar9 = **(undefined4 **)(param_3 + 0x10);
          uVar7 = (*(undefined4 **)(param_3 + 0x10))[1];
          puVar4[2] = &UNK_0c80b08d;
          puVar4[3] = param_3;
          *puVar4 = uVar9;
          puVar4[1] = uVar7;
          if ((*(byte *)(iVar10 + 9) & 8) == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = 2;
          }
          *(undefined1 *)(puVar4 + 4) = uVar6;
          FUN_0c779afc();
          return;
        }
        puVar5 = (undefined2 *)FUN_0c72ac14(0x10);
        *(undefined **)(puVar5 + 4) = &UNK_0c80b2ed;
        uVar2 = *(undefined2 *)(iVar8 + 0xc);
        *(undefined1 *)(puVar5 + 2) = 2;
        puVar5[6] = uVar2;
        *puVar5 = 0x3001;
        *(undefined1 *)(puVar5 + 7) = 2;
        puVar5[1] = *(byte *)(iVar10 + 9) | 5;
        CapHeight();
        return;
      }
      goto LAB_0c74dc2a;
    }
    iVar8 = *(int *)(iVar8 + -8);
  } while( true );
}



//  @ 0xc320790  (thumb)

void FUN_0c320790(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_3 + 0x10);
  iVar3 = openPage(iVar6,*(undefined1 *)(iVar6 + 8));
  if ((iVar3 == 0) || (*(short *)(iVar3 + 0xc) == -1)) {
    FUN_0c31b45c(param_3,0,0,2);
  }
  else {
    func_0x0c30e788(*piRam200d4eac + 0x20,param_3);
    uVar7 = (uint)*(ushort *)(iVar3 + 0xe) << 0x14;
    if (uVar7 >> 0x1c == 2) {
      puVar4 = (undefined2 *)func_0x0c30e73e(0x10);
      *(undefined **)(puVar4 + 4) = &UNK_0c39fb0d;
      uVar1 = *(undefined2 *)(iVar3 + 0xc);
      bVar2 = (byte)(uVar7 >> 0x1c);
      *(byte *)(puVar4 + 2) = bVar2;
      puVar4[6] = uVar1;
      *(byte *)(puVar4 + 7) = bVar2;
      *puVar4 = 0x3001;
      puVar4[1] = *(byte *)(iVar6 + 9) | 5;
      func_0x0c310404();
    }
    else {
      iVar3 = func_0x0c071170(0x14);
      func_0x0c4349f0(iVar3,*(undefined4 *)(param_3 + 0x10),8);
      *(undefined **)(iVar3 + 8) = &UNK_0c39f8a5;
      *(int *)(iVar3 + 0xc) = param_3;
      if ((*(byte *)(iVar6 + 9) & 8) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      *(undefined1 *)(iVar3 + 0x10) = uVar5;
      func_0x0c335308(iVar3);
    }
  }
  return;
}



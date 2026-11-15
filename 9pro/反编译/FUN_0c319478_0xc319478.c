//  @ 0xc319478  (thumb)

void FUN_0c319478(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 auStack_24 [2];
  
  iVar3 = FUN_0c317fc4(param_3,1);
  if (iVar3 != 0) {
    if ((*(byte *)(iVar3 + 0x2b) & 2) == 0) {
      puVar6 = (undefined1 *)FUN_0c31911c(auStack_24,0x12,*(byte *)(iVar3 + 0x2b) & 2,8,5);
      puVar6[1] = (char)((ushort)*(undefined2 *)(param_3 + 8) >> 8);
      *puVar6 = (char)*(undefined2 *)(param_3 + 8);
      puVar6[3] = (char)((ushort)*(undefined2 *)(param_3 + 10) >> 8);
      puVar6[2] = (char)*(undefined2 *)(param_3 + 10);
      puVar6[5] = (char)((ushort)*(undefined2 *)(param_3 + 0xc) >> 8);
      puVar6[4] = (char)*(undefined2 *)(param_3 + 0xc);
      puVar6[7] = (char)((ushort)*(undefined2 *)(param_3 + 0xe) >> 8);
      puVar6[6] = (char)*(undefined2 *)(param_3 + 0xe);
      FUN_0c3180b8(iVar3,5,puVar6 + -3);
      func_0x0c426dfc(auStack_24[0],*(ushort *)(iVar3 + 0x26) | 0x50000);
    }
    else {
      puVar4 = (undefined2 *)func_0x0c071170(0xe);
      func_0x0c4349c0(puVar4,0,0xe);
      *puVar4 = *(undefined2 *)(iVar3 + 0x26);
      puVar4[1] = *(undefined2 *)(param_3 + 8);
      puVar4[2] = *(undefined2 *)(param_3 + 10);
      sVar1 = *(short *)(param_3 + 0xc);
      puVar4[3] = sVar1;
      uVar7 = (int)*(short *)(param_3 + 10) * (int)(short)(sVar1 + 1);
      uVar7 = (((uVar7 & 0x7fff) * 2 + ((uVar7 & 0xffff) + 1 >> 1) & 0xffff) + 9) / 10;
      uVar8 = (ushort)uVar7;
      puVar4[4] = uVar8;
      if (uVar7 < *(ushort *)(param_3 + 0xe)) {
        uVar8 = *(ushort *)(param_3 + 0xe);
      }
      puVar4[4] = uVar8;
      puVar4[5] = *(undefined2 *)(param_3 + 0x10);
      puVar4[6] = *(undefined2 *)(param_3 + 0x12);
      bVar2 = *(byte *)(iVar3 + 0x2b);
      if ((bVar2 & 2) == 0) {
        iVar5 = func_0x0c071170(0x10);
        func_0x0c4349f0(iVar5,0x2c6f7d27,8);
        *(int *)(iVar5 + 8) = iVar3;
        *(uint *)(iVar5 + 0xc) = param_3;
        param_3 = bVar2 & 2;
      }
      else {
        iVar5 = 0;
      }
      func_0x0c310e54(iVar5,puVar4,0xa20be013,0);
    }
  }
  func_0x0c070790(param_3);
  return;
}



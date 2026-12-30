// FUN_0c3360c8 @ 0xc3360c8  (thumb)

void FUN_0c3360c8(undefined2 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined *puStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [12];
  undefined2 uStack_24;
  
  FUN_0c33103c((uint)(param_3 << 0x10) >> 0x18,&iStack_3c,&puStack_40);
  uVar4 = (uint)(param_3 << 8) >> 0x18;
  if (puStack_40 == (undefined4 *)0x0) {
    if (uVar4 == 2) goto LAB_0c336104;
  }
  else {
    if (uVar4 == 2) {
      if (*(short *)((int)puStack_40 + 2) == 0) {
        *(undefined1 *)(param_4 + 1) = 10;
      }
      else if ((*(char *)(param_4 + 1) == '\0') || (*(char *)(param_4 + 1) == '\n')) {
        puStack_40[7] = &UNK_0c3b7fb1;
        puStack_38 = &UNK_0c3b7fb1;
        uStack_32 = (undefined1)((uint)param_3 >> 8);
        uStack_31 = 1;
        uStack_34 = param_1;
        if (*(short *)(puStack_40 + 1) == 0x1812) {
          *(undefined2 *)(puStack_40 + 10) = *(undefined2 *)puStack_40;
          uVar1 = *(ushort *)(iStack_3c + 0xc);
          if ((uVar1 & 2) == 0) {
            uVar2 = FUN_0c071170(0x21f);
            puStack_40[8] = uVar2;
            func_0x0c4349c0(uVar2,uVar1 & 2,0x21f);
            *(undefined2 *)puStack_40[8] = 0x21f;
            *(undefined2 *)(puStack_40[8] + 0x16) = 3;
            *(undefined2 *)((int)puStack_40 + 6) = 0x200;
            *(undefined1 *)(puStack_40[8] + 0x18) = 0x22;
          }
          else {
            uVar2 = FUN_0c071170(0x1c);
            puStack_40[8] = uVar2;
            func_0x0c4349c0(uVar2,0,0x1c);
            *(undefined2 *)puStack_40[8] = 0x1c;
          }
          FUN_0c32a4d4(&puStack_38,*(undefined2 *)puStack_40,*(undefined2 *)((int)puStack_40 + 2));
        }
        else {
          func_0x0c4349f0(auStack_30,0x2c6f7ffc,0x10);
          uStack_24 = 0x2a50;
          uVar2 = *puStack_40;
          iVar3 = FUN_0c32a3a4(&puStack_38,0x52);
          *(undefined4 *)(iVar3 + 0xc) = uVar2;
          uVar2 = FUN_0c32dd1c(auStack_30);
          *(undefined4 *)(iVar3 + 0x10) = uVar2;
          pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar3,1);
        }
        goto LAB_0c336104;
      }
      FUN_0c335f3c(iStack_3c,*(undefined1 *)(param_4 + 1));
      goto LAB_0c336104;
    }
    if (*(short *)((int)puStack_40 + 2) == 0) {
      *(undefined2 *)puStack_40 = *param_4;
      *(undefined2 *)((int)puStack_40 + 2) = param_4[2];
    }
  }
  param_4 = param_4 + -2;
LAB_0c336104:
  FUN_0c070790(param_4);
  return;
}



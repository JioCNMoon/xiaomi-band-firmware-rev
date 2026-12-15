// FUN_0c80b0dc @ 0xc80b0dc  (thumb)

void FUN_0c80b0dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = iRam20114170;
  if (iRam20114170 != 0) {
    if (param_1 == 1) {
      iVar5 = iRam20114170 + 0x74;
    }
    else {
      iVar5 = iRam20114170 + 0x68;
    }
    puVar2 = (undefined4 *)func_0x0c5961e0(iVar5);
    if (puVar2 != (undefined4 *)0x0) {
      if (param_2 != 0) {
        iVar6 = 0;
        do {
          puVar2 = (undefined4 *)func_0x0c596278(iVar5,puVar2);
          iVar6 = iVar6 + 1;
          if (puVar2 == (undefined4 *)0x0) {
            return;
          }
        } while (param_2 != iVar6);
      }
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0ca4fa14(&uStack_30);
      if (param_1 == 0) {
        *(undefined1 *)((int)puVar2 + 0x21) = 2;
        if (*(short *)(puVar2 + 0xc) != 0) {
          iVar5 = 0;
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            *(undefined1 *)(puVar2[0xd] + iVar5 + 1) = 2;
            iVar5 = iVar5 + 0xc;
          } while (iVar6 < (int)(uint)*(ushort *)(puVar2 + 0xc));
        }
        puVar3 = (undefined4 *)func_0x0c5971d0(iVar1 + 0x74);
        FUN_0c808b2c(puVar3 + 2,puVar2 + 2);
        FUN_0c808a48(puVar3,puVar2);
        *(undefined1 *)((int)puVar3 + 0x22) = 1;
        puVar3[10] = uStack_30;
        puVar3[0xb] = uStack_2c;
        *puVar3 = *puVar2;
        uVar4 = puVar2[0x13];
        puVar3[0x12] = puVar2[0x12];
        puVar3[0x13] = uVar4;
        FUN_0c80ab48(puVar3);
        FUN_0c809880(puVar2);
        func_0x0c597188(iVar1 + 0x68,puVar2);
        if ((*(char *)(puVar3 + 5) != '\x0f') && (*(char *)(puVar3 + 5) != '\0')) {
          FUN_0c809918(puVar2);
        }
        FUN_0c808da0(puVar2);
      }
      else {
        *(undefined1 *)((int)puVar2 + 0x21) = 1;
        if ((*(short *)(puVar2 + 0xc) != 0) && (param_3 == 0)) {
          iVar5 = 0;
          iVar6 = 0;
          do {
            iVar5 = iVar5 + 1;
            *(undefined1 *)(puVar2[0xd] + iVar6 + 1) = 1;
            iVar6 = iVar6 + 0xc;
          } while (iVar5 < (int)(uint)*(ushort *)(puVar2 + 0xc));
        }
        puVar3 = (undefined4 *)func_0x0c5971d0(iVar1 + 0x68);
        FUN_0c808b2c(puVar3 + 2,puVar2 + 2);
        FUN_0c808a48(puVar3,puVar2);
        uVar4 = puVar2[0x13];
        puVar3[0x12] = puVar2[0x12];
        puVar3[0x13] = uVar4;
        *puVar3 = *puVar2;
        *(undefined1 *)(puVar3 + 0x14) = 1;
        FUN_0c80ab48(puVar3);
        FUN_0c80974c(puVar3);
        func_0x0c597188(iVar1 + 0x74,puVar2);
        FUN_0c808da0(puVar2);
        *(undefined1 *)((int)puVar3 + 0x22) = 1;
        puVar3[10] = uStack_30;
        puVar3[0xb] = uStack_2c;
      }
      FUN_0c80a2ec(0);
      if (iRam20114170 != 0) {
        FUN_0c5f5820(iRam20114170,0);
        return;
      }
    }
  }
  return;
}



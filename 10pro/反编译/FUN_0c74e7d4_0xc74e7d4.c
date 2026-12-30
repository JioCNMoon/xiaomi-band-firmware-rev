// FUN_0c74e7d4 @ 0xc74e7d4  (thumb)

void FUN_0c74e7d4(undefined2 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined *puStack_28;
  undefined4 uStack_24;
  
  puVar3 = *(uint **)(*piRam2013c118 + 0x20);
  do {
    if (puVar3 == (uint *)0x0) {
LAB_0c74e822:
      status_init(param_4);
      return;
    }
    uVar4 = *puVar3;
    if ((uVar4 & 0xff00) == 0xb000) {
      uVar6 = puVar3[4];
      puVar7 = *(undefined2 **)(uVar6 + 0xc);
      if ((param_3 << 8) >> 0x18 != 2) {
        if ((uVar4 & 0xf000000) != 0x3000000) {
          if (puVar7 == (undefined2 *)0x0) {
            *(int *)(uVar6 + 0xc) = param_4;
            return;
          }
          if (*(short *)(param_4 + 2) != 0) {
            uVar2 = *(short *)(param_4 + 2) + puVar7[1];
            iVar5 = uVar2 + 7;
            uVar1 = ctrl_data_init(iVar5);
            *(undefined4 *)(uVar6 + 0xc) = uVar1;
            func_0x0c4c8980(uVar1,0,iVar5);
            iVar5 = *(int *)(uVar6 + 0xc);
            *(ushort *)(iVar5 + 2) = uVar2;
            iVar5 = func_0x0c4c8db0(iVar5 + 7,(int)puVar7 + 7,puVar7[1]);
            func_0x0c4c8db0((uint)(ushort)puVar7[1] + iVar5,param_4 + 7,*(undefined2 *)(param_4 + 2)
                           );
            status_init(puVar7);
          }
        }
        goto LAB_0c74e822;
      }
      if (((((param_3 & 0xff) == 0x5a) && ((uVar4 & 0xf000000) != 0x3000000)) &&
          (puVar7 != (undefined2 *)0x0)) && (*(char *)(param_4 + 2) == '\0')) {
        uVar2 = puVar7[1];
        if ((0xfc < uVar2) || (iVar5 = FUN_0c764d34(param_2), iVar5 <= (int)(uVar2 + 4))) {
          puStack_28 = &UNK_0c80e7d5;
          uStack_24 = CONCAT22(0x100,param_1);
          FUN_0c763e84(&puStack_28,*puVar7,puVar7[1]);
          goto LAB_0c74e822;
        }
        uVar6 = puVar3[4];
      }
      puStack_28 = (undefined *)0x0;
      uStack_24 = 0x1000000;
      FUN_0c764c78(&puStack_28,uVar6);
      FUN_0c74e734(puVar3);
      goto LAB_0c74e822;
    }
    puVar3 = (uint *)puVar3[-2];
  } while( true );
}



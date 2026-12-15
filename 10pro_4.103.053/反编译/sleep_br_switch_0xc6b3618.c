// sleep_br_switch @ 0xc6b3618  (thumb)

int sleep_br_switch(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_3 != 0) {
    puVar2 = (undefined2 *)func_0x0c597308(param_3 + 4);
    while (puVar2 != (undefined2 *)0x0) {
      if (param_2 == 0) {
        iVar1 = (**(code **)(iRam200eb21c + 4))(*puVar2);
        if (iVar1 != 0) {
          uVar6 = *(undefined4 *)(iVar1 + 0x10);
          if (*(short *)(iVar1 + 0x14) == 1) {
            uVar6 = 0x2cc69748;
          }
          iVar3 = FUN_0c6b9d64(param_1,uVar6,0);
          if (*(int *)(iVar3 + 0x18) != 0) {
            func_0x0c596b38();
          }
          puVar4 = (ushort *)func_0x0c596660(0xc);
          if (puVar4 != (ushort *)0x0) {
            *(uint *)(puVar4 + 2) = (uint)*(ushort *)(iVar1 + 0x14);
            *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_3 + 0x28);
            *puVar4 = (ushort)*(byte *)(param_3 + 0x15);
            puVar4[1] = (ushort)*(byte *)(param_3 + 0x14);
            *(ushort **)(iVar3 + 0x18) = puVar4;
            func_0x0c5964a8(iVar3,&UNK_0c6b37e9);
            func_0x0c595e50(iVar3,&UNK_0c6b37e9,7,param_3);
            func_0x0c595e50(iVar3,0xc6b3601,0x27,0);
          }
          uVar6 = func_0x0c597210(iVar3,1);
          if (*(short *)(iVar1 + 0x14) == 1) {
            uVar5 = FUN_0ca41974(uRam2cdc3dcc);
            func_0x0c595c20(uVar6,uVar5);
            return iVar3;
          }
          if ((*(code **)(iVar1 + 0x24) == (code *)0x0) ||
             (iVar1 = (**(code **)(iVar1 + 0x24))(iVar1), iVar1 == 0)) {
            iVar1 = 0x2ccef414;
          }
          func_0x0c595c20(uVar6,iVar1);
          FUN_0c89d674(uVar6);
          return iVar3;
        }
        uVar6 = 0x2cc39684;
        goto LAB_0c6b3646;
      }
      puVar2 = (undefined2 *)func_0x0c597628(param_3 + 4);
      param_2 = param_2 + -1;
    }
    uVar6 = 0x2cc69770;
LAB_0c6b3646:
    FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd0860,uVar6);
  }
  iVar1 = (*(code *)0x1c02927d)(param_1);
  return iVar1;
}



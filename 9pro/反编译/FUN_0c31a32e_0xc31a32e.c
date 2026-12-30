// FUN_0c31a32e @ 0xc31a32e  (thumb)

int FUN_0c31a32e(undefined4 *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar4 = (ushort *)*param_1;
  do {
    puVar2 = puVar4;
    puVar5 = puVar4;
    if (puVar4 == (ushort *)0x0) {
LAB_0c31a370:
      puVar4 = (ushort *)FUN_0c30e954(param_3 + param_4 + 4);
      puVar4[1] = (ushort)(param_3 + param_4);
      *puVar4 = (ushort)param_2;
      FUN_0c30e990(param_1,puVar2,puVar4);
      if (puVar5 != (ushort *)0x0) {
        uVar1 = (uint)puVar5[1];
        if (param_3 <= puVar5[1]) {
          uVar1 = param_3;
        }
        if (uVar1 != 0) {
          func_0x0c4349f0(puVar4 + 2,puVar5 + 2);
        }
        FUN_0c070790(puVar5 + -2);
      }
LAB_0c31a3b4:
      iVar3 = (int)puVar4 + param_3 + 4;
      if (param_5 != 0) {
        func_0x0c4349f0(iVar3,param_5,param_4);
      }
      return iVar3;
    }
    if (*puVar4 == param_2) {
      if ((int)(param_3 + param_4) <= (int)(uint)puVar4[1]) goto LAB_0c31a3b4;
      puVar2 = *(ushort **)(puVar4 + -2);
      FUN_0c30ea04(param_1,puVar4);
      goto LAB_0c31a370;
    }
    if (param_2 < *puVar4) {
      puVar5 = (ushort *)0x0;
      goto LAB_0c31a370;
    }
    puVar4 = *(ushort **)(puVar4 + -2);
  } while( true );
}



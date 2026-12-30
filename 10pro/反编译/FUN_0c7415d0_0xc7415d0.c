// FUN_0c7415d0 @ 0xc7415d0  (thumb)

void FUN_0c7415d0(int *param_1,int param_2)

{
  code *pcVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = *param_1;
  while( true ) {
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7416fa);
      (*pcVar1)();
    }
    if (*(char *)(iVar7 + 6) == *(char *)(param_2 + 1)) break;
    iVar7 = *(int *)(iVar7 + -8);
  }
  sVar2 = *(short *)(iVar7 + 4);
  puVar8 = *(undefined4 **)*puRam2013bdbc;
  while( true ) {
    if (puVar8 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == (int *)*puVar8) && (*(short *)(puVar8 + 0x1d) == sVar2)) break;
    puVar8 = (undefined4 *)puVar8[-2];
  }
  if (*(short *)(param_2 + 6) != sVar2) {
    return;
  }
  if (*(char *)(puVar8 + 0x1e) != '\a') {
    return;
  }
  *(undefined2 *)((int)puVar8 + 0x76) = *(undefined2 *)(param_2 + 4);
  sVar3 = *(short *)(param_2 + 8);
  if (sVar3 != 0) {
    if (sVar3 != 1) {
      FUN_0c741124(puVar8,sVar3 + 0xfU | 0x400);
      return;
    }
    uVar4 = *(undefined1 *)(param_2 + 1);
    puVar8 = (undefined4 *)FUN_0c72ac14(0xc);
    FUN_0c72ac34(param_1,puVar8);
    *(short *)(puVar8 + 1) = sVar2;
    *(undefined1 *)((int)puVar8 + 7) = 3;
    *(undefined1 *)((int)puVar8 + 6) = uVar4;
    puVar5 = (undefined2 *)ctrl_data_init(4);
    *puVar5 = *(undefined2 *)((int)param_1 + 0x26);
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)((int)puVar8 + 6);
    uVar6 = FUN_0c72b270(puRam2013bdbc,60000,1,&UNK_0c80157d,puVar5,0x2cc80c54,1);
    *puVar8 = uVar6;
    return;
  }
  if (puVar8[2] == 0) {
    puVar5 = (undefined2 *)ctrl_data_init(2);
    *puVar5 = *(undefined2 *)(puVar8 + 0x1d);
    uVar6 = FUN_0c72b270(puRam2013bdbc,15000,1,&UNK_0c802fa9,puVar5,0x2cc80c68,1);
    puVar8[2] = uVar6;
  }
  if (((int)((uint)*(ushort *)((int)puVar8 + 0x72) << 0x16) < 0) &&
     (*(byte *)((int)puVar8 + 0x21) - 3 < 2)) {
    FUN_0c744dfc(puVar8[1]);
  }
  *(undefined1 *)(puVar8 + 0x1e) = 8;
  FUN_0c740e6c(param_1,0);
  return;
}



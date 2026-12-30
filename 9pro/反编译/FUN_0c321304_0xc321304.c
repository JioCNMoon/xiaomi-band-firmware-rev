// FUN_0c321304 @ 0xc321304  (thumb)

void FUN_0c321304(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  if ((piRam200d4eac != (int *)0x0) && (uVar5 = (uint)(param_3 << 0x10) >> 0x18, uVar5 < 2)) {
    for (puVar1 = *(uint **)(*piRam200d4eac + 0x20); puVar1 != (uint *)0x0;
        puVar1 = (uint *)puVar1[-2]) {
      uVar4 = *puVar1;
      if ((uVar4 & 0xff00) == *(uint *)(uVar5 * 4 + 0x2c6f8084)) {
        if (((uVar4 & 0xf000000) == 0x3000000) || (*(char *)(param_4 + 2) != '\0')) {
          (**(code **)(uVar5 * 4 + 0x2c6f807c))();
        }
        else {
          *puVar1 = uVar4 & 0xf0ffffff | 0x2000000;
          *(undefined2 *)(puVar1[4] + 8) = param_1;
          uStack_30 = *(undefined4 *)(uVar5 * 4 + 0x2c6f808c);
          uStack_2a = (undefined1)((uint)param_3 >> 8);
          uStack_29 = 1;
          uStack_2c = param_1;
          func_0x0c4349f0(auStack_28,0x2c6f7ffc,0x10);
          uStack_1c = *(undefined2 *)(uVar5 * 2 + 0x2c6f8094);
          iVar2 = FUN_0c32a3a4(&uStack_30,0x5a);
          *(undefined4 *)(iVar2 + 0xc) = 0xffff0001;
          uVar3 = FUN_0c32dd1c(auStack_28);
          *(undefined4 *)(iVar2 + 0x10) = uVar3;
          pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar2,1);
        }
        break;
      }
    }
  }
  FUN_0c070790(param_4);
  return;
}



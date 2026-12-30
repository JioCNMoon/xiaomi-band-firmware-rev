// FUN_0c73fb04 @ 0xc73fb04  (thumb)

void FUN_0c73fb04(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  puVar4 = *(undefined4 **)(*piRam2013bdbc + 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    do {
      if ((*(short *)(puVar4 + 1) ==
           (ushort)(*(short *)(param_1 + 0x26) + (ushort)*(byte *)(param_2 + 1) * 0x1000)) &&
         ((ushort)*(byte *)((int)puVar4 + 6) == (*(byte *)(param_2 + 1) & 0xfff0 | 9))) {
        FUN_0c72ad28(*piRam2013bdbc + 0x10,puVar4,param_3,(ushort)*(byte *)((int)puVar4 + 6),param_4
                    );
        puVar1 = (undefined4 *)ctrl_data_init(0x10);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *puVar1 = *(undefined4 *)(param_1 + 0x10);
        puVar1[1] = uVar3;
        pcVar5 = (code *)*puVar4;
        puVar1[2] = pcVar5;
        if ((param_3 != 7) || (iVar2 = FUN_0c130b48(0x2cc80c4c,param_2 + 4,7), iVar2 != 0)) {
          *(undefined2 *)(puVar1 + 3) = 0x403;
        }
        (*pcVar5)(10,puVar1);
        status_init(puVar4 + -2);
        return;
      }
      puVar4 = (undefined4 *)puVar4[-2];
    } while (puVar4 != (undefined4 *)0x0);
  }
  return;
}



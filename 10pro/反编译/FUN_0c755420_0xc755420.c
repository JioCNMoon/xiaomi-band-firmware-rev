// FUN_0c755420 @ 0xc755420  (thumb)

void FUN_0c755420(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  
  uVar4 = *(undefined4 *)(param_3 + 8);
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0c7552ec(uVar4,0);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0c72ad7c(puVar1 + 0x44,0,1,param_3);
      uVar3 = puVar1[0x42];
      if (iVar2 == 0) {
        uVar4 = *(undefined4 *)(param_3 + 8);
        if ((uVar3 & 3) != 3) {
          status_init(uVar4);
          uVar4 = ctrl_data_init(0x3c);
          *(undefined4 *)(param_3 + 8) = uVar4;
          func_0x0c4c8980(uVar4,0,0x3c);
          FUN_0c72ac34(puVar1 + 0x44,param_3);
          if ((puVar1[0x42] & 1) != 0) {
            FUN_0c748cf0(puVar1,puVar1,&UNK_0c814261);
            return;
          }
          uStack_24 = *puVar1;
          uStack_20 = *(undefined2 *)(puVar1 + 1);
          uStack_1c = 0;
          uStack_1e = 0x200;
          FUN_0c750fec(puVar1,&uStack_24,&UNK_0c8141d5);
          if (*(int *)(param_3 + 8) != 0) {
            *(undefined1 *)(*(int *)(param_3 + 8) + 1) = 1;
          }
          if (pcRam2013c164 == (code *)0x0) {
            return;
          }
          (*pcRam2013c164)(&uStack_24,1);
          return;
        }
        iVar2 = 3;
      }
      else if ((uVar3 & 3) == 3) {
        uVar4 = *(undefined4 *)(param_3 + 8);
        iVar2 = 3;
      }
      else {
        uVar4 = *(undefined4 *)(param_3 + 8);
        iVar2 = (uVar3 & 1) << 1;
      }
      goto LAB_0c755468;
    }
    uVar4 = *(undefined4 *)(param_3 + 8);
  }
  iVar2 = 0;
LAB_0c755468:
  if (*(code **)(param_3 + 4) != (code *)0x0) {
    (**(code **)(param_3 + 4))(iVar2,uVar4);
    uVar4 = *(undefined4 *)(param_3 + 8);
  }
  status_init(uVar4);
  status_init(param_3 + -8);
  return;
}



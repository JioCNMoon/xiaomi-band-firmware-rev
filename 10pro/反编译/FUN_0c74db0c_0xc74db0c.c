// FUN_0c74db0c @ 0xc74db0c  (thumb)

void FUN_0c74db0c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar5 = *(undefined4 **)(param_3 + 0x10);
  puVar4 = *(uint **)(*piRam2013c118 + 0x20);
  do {
    if (puVar4 == (uint *)0x0) {
      iVar2 = (uint)*(byte *)((int)puVar5 + 7) << 0x1e;
      if (iVar2 != 0) {
        FUN_0c72ac34(*piRam2013c118 + 0x20,param_3,iVar2,(uint)*(byte *)((int)puVar5 + 7),param_4);
        if (-1 < (int)((uint)*(byte *)((int)puVar5 + 7) << 0x1e)) {
          puVar1 = (undefined4 *)ctrl_data_init(8);
          uVar3 = puVar5[1];
          *puVar1 = *puVar5;
          puVar1[1] = uVar3;
          StartFontMetrics();
          puVar1 = (undefined4 *)ctrl_data_init(0x14);
          uVar6 = *puVar5;
          uVar3 = puVar5[1];
          puVar1[2] = &UNK_0c80b08d;
          puVar1[3] = param_3;
          *puVar1 = uVar6;
          puVar1[1] = uVar3;
          *(undefined1 *)(puVar1 + 4) = 1;
          FUN_0c779afc();
          return;
        }
        puVar1 = (undefined4 *)ctrl_data_init(6);
        *puVar1 = *puVar5;
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar5 + 1);
        Descender();
        puVar1 = (undefined4 *)ctrl_data_init(7);
        *(undefined1 *)((int)puVar1 + 6) = 0;
        *puVar1 = *puVar5;
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar5 + 1);
        FUN_0c73e50c(0,puVar1,0x5b970c12,*param_3);
        if (*(char *)(puVar5 + 2) != '\0') {
          *(undefined4 *)(param_3 + 0x14) = 0x16820c1f;
          FUN_0c73e50c(param_3,0,0x16820c1f,*param_3);
          return;
        }
        FUN_0c74bee4(puVar5,1);
        return;
      }
      uVar3 = 0x101;
LAB_0c74db34:
      FUN_0c72a0f0(0x2cc811cc);
      FUN_0c74afec(param_3,0,0,uVar3);
      return;
    }
    if ((*puVar4 & 0xff00) == 0x600) {
      uVar3 = 0x38;
      goto LAB_0c74db34;
    }
    puVar4 = (uint *)puVar4[-2];
  } while( true );
}



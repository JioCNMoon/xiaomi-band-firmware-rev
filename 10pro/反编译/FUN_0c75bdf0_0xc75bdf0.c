// FUN_0c75bdf0 @ 0xc75bdf0  (thumb)

void FUN_0c75bdf0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_3 + 8);
    if (iVar4 == 0) {
      uVar2 = *(undefined4 *)(param_3 + 0xc);
      puVar3 = puRam2013c2fc;
      if (puRam2013c2fc == (undefined4 *)0x0) goto LAB_0c75be5c;
LAB_0c75be4c:
      FUN_0c77c830(*puVar3,1,param_2,uVar2,*(undefined2 *)(param_3 + 6));
    }
    else {
      puVar3 = puRam2013c2f4;
      if (puRam2013c2f4 != (undefined4 *)0x0) {
        do {
          if ((-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)) && ((int)(puVar3[2] << 0x1f) < 0)) {
            if (*(byte *)(puVar3 + 1) < 3) {
              iVar1 = FUN_0c130b48(iVar4,puVar3[3],6);
              if (iVar1 == 0) {
LAB_0c75be3e:
                uVar2 = *(undefined4 *)(param_3 + 0xc);
                goto LAB_0c75be4c;
              }
            }
            else {
              iVar1 = FUN_0c754bf4(iVar4,puVar3[3]);
              if (iVar1 != 0) goto LAB_0c75be3e;
            }
          }
          puVar3 = (undefined4 *)puVar3[-2];
        } while (puVar3 != (undefined4 *)0x0);
      }
    }
  }
  uVar2 = *(undefined4 *)(param_3 + 0xc);
LAB_0c75be5c:
  status_init(uVar2);
  status_init(param_3);
  return;
}



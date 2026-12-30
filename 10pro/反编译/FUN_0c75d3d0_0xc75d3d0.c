// FUN_0c75d3d0 @ 0xc75d3d0  (thumb)

void FUN_0c75d3d0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_3 + 0x16);
  if (puRam2013c12c != (undefined4 *)0x0) {
    puVar3 = puRam2013c12c;
    do {
      if (((*(short *)((int)puVar3 + 6) == 0x1101) &&
          (((uVar1 ^ *(ushort *)(puVar3[4] + 0x10)) & 0x3f) == 0)) &&
         (iVar2 = FUN_0c130b48(*puVar3,param_3 + 0x10,6,0,param_4), iVar2 == 0)) {
        if (param_2 == 2) {
          FUN_0c72a0f0(0x2cc8299c,0x2cda036c,0x2cc5176c,puVar3);
        }
        else {
          FUN_0c72a0f0(0x2cc8299c,0x2cda036c,0x2cb3d34c,puVar3);
        }
        if (*(short *)(puVar3 + 1) == 4) {
          iVar4 = puVar3[4];
          iVar2 = ctrl_data_init(0x18);
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 0x18);
          if (param_2 == 1) {
            *(undefined4 *)(iVar2 + 0xc) = 1;
            FUN_0c757118(puVar3);
          }
          else {
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_3 + 0x16);
            *(undefined2 *)(puVar3 + 1) = 1;
            if (pcRam2013c200 != (code *)0x0) {
              (*pcRam2013c200)(param_3 + 0x10,*(undefined2 *)(iVar4 + 0x10));
            }
          }
          FUN_0c780b84(iVar2);
          status_init(param_3);
          return;
        }
        goto LAB_0c75d48c;
      }
      puVar3 = (undefined4 *)puVar3[-2];
    } while (puVar3 != (undefined4 *)0x0);
  }
  FUN_0c72a0f0(0x2cc8299c,0x2cda036c);
LAB_0c75d48c:
  status_init(param_3);
  return;
}



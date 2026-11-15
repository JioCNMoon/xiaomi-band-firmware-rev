// _suspendTimers @ 0xc2f9f04  (thumb)

int _suspendTimers(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  
  if ((param_2 != (undefined4 *)0x0) && (puVar4 = param_2, param_1 != 0)) goto LAB_0c2f9f1c;
  param_1 = 0;
  uVar3 = 0x9d;
  do {
    func_0x0c064b8a(0x2c6f0474,uVar3);
    puVar4 = extraout_r1;
LAB_0c2f9f1c:
    iVar5 = 9;
    iVar2 = -2;
    uVar1 = *(undefined1 *)(puVar4 + 6);
    do {
      if ((*(ushort *)(param_1 + 0xe) & 0xf) != 8) {
LAB_0c2f9f36:
        *(undefined1 *)(param_2 + 6) = uVar1;
        return iVar2;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      if (param_2[5] != 0) {
        func_0x0c0707a4();
      }
      *param_2 = uVar3;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined1 *)(param_2 + 6) = 1;
      iVar2 = FUN_0c2f9dd8(param_2);
      if (iVar2 < 0) goto LAB_0c2f9f36;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        iVar2 = -0x28;
        goto LAB_0c2f9f36;
      }
      param_1 = param_2[1];
    } while (param_1 != 0);
    uVar3 = 0xbe;
  } while( true );
}



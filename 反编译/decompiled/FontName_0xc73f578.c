/* FontName @ 0xc73f578 */

undefined4 * FontName(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)func_0x0c780ca8(0x2c);
    func_0x0c4c89d4(puVar1,0,0x2c);
    *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param_1 + 0xb0);
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    *puVar1 = *(undefined4 *)(param_1 + 0x74);
    puVar1[1] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x68);
    puVar1[2] = *(undefined4 *)(param_1 + 100);
    puVar1[3] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    puVar1[4] = *(undefined4 *)(param_1 + 0x6c);
    puVar1[5] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x84);
    uVar4 = *(undefined4 *)(param_1 + 0x88);
    puVar1[6] = *(undefined4 *)(param_1 + 0x7c);
    puVar1[7] = uVar3;
    puVar1[8] = uVar2;
    puVar1[9] = uVar4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


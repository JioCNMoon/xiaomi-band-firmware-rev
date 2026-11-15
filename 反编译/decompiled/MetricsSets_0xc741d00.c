/* MetricsSets @ 0xc741d00 */

void MetricsSets(ushort *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  undefined4 *unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int iVar2;
  
  puVar1 = param_1;
  while( true ) {
    *(char *)((int)puVar1 + -1) = (char)((ushort)*(undefined2 *)((int)unaff_r8 + 0x76) >> 8);
    *(char *)(puVar1 + -1) = (char)*(undefined2 *)((int)unaff_r8 + 0x76);
    unaff_r5[1] = unaff_r5[1] - 4;
    *(undefined1 *)(unaff_r5 + 5) = *(undefined1 *)(unaff_r4 + 1);
    func_0x0c73e524(param_1,CONCAT22((short)unaff_r8[0x1d],*(undefined2 *)(*unaff_r8 + 0x26)),
                    param_3);
    *(short *)(unaff_r6 + 0xe) = *(short *)(unaff_r6 + 0xe) + -1;
    func_0x0c780cb4(unaff_r4 + -2);
    if ((*(short *)(unaff_r6 + 0xe) == 0) ||
       (unaff_r4 = (undefined4 *)func_0x0c72ad24(), unaff_r4 == (undefined4 *)0x0)) break;
    param_1 = (ushort *)*unaff_r4;
    param_3 = 0;
    iVar2 = (uint)*param_1 - (uint)param_1[1];
    puVar1 = (ushort *)((int)param_1 + param_1[1] + 4);
    *(char *)(puVar1 + -2) = (char)iVar2;
    *(char *)((int)puVar1 + -3) = (char)((uint)iVar2 >> 8);
    unaff_r5 = param_1;
  }
  return;
}


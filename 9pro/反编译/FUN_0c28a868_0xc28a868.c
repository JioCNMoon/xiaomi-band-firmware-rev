// FUN_0c28a868 @ 0xc28a868  (thumb)

void FUN_0c28a868(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_3 != 0) {
    func_0x0c4349c0(param_2,0,0xc,param_4,param_4);
    *(byte *)param_2 = (byte)*param_2 & 0x1f;
    uVar1 = *param_2 & 0xffe003ff | (*(ushort *)(param_3 + 0xc) & 0x7ff) << 10;
    *param_2 = uVar1;
    *(ushort *)((int)param_2 + 2) =
         (ushort)(uVar1 >> 0x10) & 0x1f | (ushort)((*(ushort *)(param_3 + 0xe) & 0x7ff) << 5);
    *(byte *)param_2 = (byte)*param_2 & 0xe0 | *(byte *)(param_3 + 8) & 0x1f;
    param_2[2] = *(uint *)(param_3 + 0x14);
    param_2[1] = *(uint *)(param_3 + 0x10);
    ingore_call_or_msg(param_1,param_2);
  }
  return;
}



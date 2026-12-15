// FUN_0c30cff8 @ 0xc30cff8  (thumb)

void FUN_0c30cff8(int *param_1,char *param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  if ((((0xb < param_3) && (*param_2 == 'A')) && (param_2[1] == 'd')) &&
     (((param_2[2] == 'o' && (param_2[3] == 'b')) && (param_2[4] == 'e')))) {
    uVar2 = *(ushort *)(param_2 + 9);
    uVar3 = *(ushort *)(param_2 + 5);
    bVar1 = param_2[0xb];
    *(uint *)(iVar4 + 0x1c) =
         (*(ushort *)(param_2 + 7) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 7) >> 8);
    *(uint *)(iVar4 + 0x20) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    *(uint *)(iVar4 + 0x18) = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    *(uint *)(iVar4 + 0x24) = (uint)bVar1;
    *(undefined4 *)(*param_1 + 0x14) = 0x4c;
    (**(code **)(*param_1 + 4))(param_1,1);
    *(byte *)(param_1 + 0x4a) = bVar1;
    param_1[0x49] = 1;
    return;
  }
  *(undefined4 *)(iVar4 + 0x14) = 0x4e;
  *(uint *)(*param_1 + 0x18) = param_4 + param_3;
                    /* WARNING: Could not recover jumptable at 0x0c30d024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}



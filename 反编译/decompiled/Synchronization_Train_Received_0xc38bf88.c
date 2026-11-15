/* Synchronization_Train_Received @ 0xc38bf88 */

void Synchronization_Train_Received(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined8 in_d7;
  undefined8 uStack00000000;
  
  fVar3 = (float)in_d7 / (float)((ulonglong)in_d7 >> 0x20);
  *(ushort *)(param_2 + 0x763) = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
  uStack00000000 = *(undefined8 *)(param_2 + 0x660);
  iVar1 = func_0x0c111150(*(undefined4 *)(param_2 + 0xc),param_2 + 0x752,0x13);
  if (iVar1 != 0x13) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c38bfd8,uRam0c38bfd4,*puVar2);
  }
  return;
}


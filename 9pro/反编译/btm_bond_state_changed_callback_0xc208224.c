// btm_bond_state_changed_callback @ 0xc208224  (thumb)

void btm_bond_state_changed_callback(void)

{
  if (iRam200ca78c != 0) {
    func_0x0c1d8698();
    iRam200ca78c = 0;
  }
  if (cRam200ca838 != '\0') {
    cRam200ca838 = '\0';
    bts_service_transport_poll_start();
  }
  return;
}


